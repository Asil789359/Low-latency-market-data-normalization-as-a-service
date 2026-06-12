#include <iostream>
#include <string>

#include "unified/UnifiedApi.h"
#include "benchmark/bench.h"

int main(int argc, char** argv) {
    if (argc >= 2 && std::string(argv[1]) == "--bench") {
        return bench::run_bench();
    }

    // Demo: feed a few fake wire messages into the unified API.
    unified::UnifiedApi api;

    // Messages are placeholders; real implementation would be exchange wire-format specific.
    api.ingest(unified::ExchangeId::ITCH, "IT" + std::string(10, 'x'));
    api.ingest(unified::ExchangeId::OUCH, "OU" + std::string(20, 'y'));
    api.ingest(unified::ExchangeId::FIX,  "FX" + std::string(30, 'z'));

    auto events = api.drain();
    std::cout << "Normalized events: " << events.size() << "\n";
    for (const auto& e : events) {
        std::cout << "  event_id=" << e.event_id << " exchange=" << e.exchange_id
                  << " type=" << static_cast<int>(e.type) << " symbol=" << e.symbol << "\n";
    }

    return 0;
}

