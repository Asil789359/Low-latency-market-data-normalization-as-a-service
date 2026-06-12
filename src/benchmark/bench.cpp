#include "benchmark/bench.h"

#include <chrono>
#include <cstdint>
#include <iostream>
#include <string>
#include <string_view>


#include "unified/UnifiedApi.h"
#include "transport/ExchangeId.h"

namespace bench {

static inline uint64_t now_ns() {
    using namespace std::chrono;
    return duration_cast<nanoseconds>(high_resolution_clock::now().time_since_epoch()).count();
}

int run_bench() {
    unified::UnifiedApi api;

constexpr int iters = 200000;
    std::string payload(64, 'a');
    std::string_view payload_view(payload);

    uint64_t start = now_ns();
    for (int i = 0; i < iters; ++i) {
        api.ingest(unified::ExchangeId::ITCH, payload_view);
        (void)api.drain();
    }
    uint64_t end = now_ns();

    double total_ns = static_cast<double>(end - start);
    double avg_ns = total_ns / iters;

    std::cout << "Benchmark: " << iters << " iters\n";
    std::cout << "Avg ~" << avg_ns << " ns per ingest+drain (scaffold)\n";

    return 0;
}

} // namespace bench

