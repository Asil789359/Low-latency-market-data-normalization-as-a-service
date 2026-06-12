#pragma once

#include <cstdint>
#include <string_view>
#include <vector>

#include "transport/ExchangeId.h"
#include "unified/NormalizedEvent.h"

namespace unified::pipeline {

// Deterministic low-latency pipeline skeleton.
// In future: lock-free ring buffers, batched stages, backpressure strategy.
class LatencyPipeline {
public:
    void submit(ExchangeId exchange, std::string_view wire_payload);

    std::vector<NormalizedEvent> poll();

private:
    uint64_t next_event_id_{1};
    std::vector<NormalizedEvent> outbox_;
};

} // namespace unified::pipeline

