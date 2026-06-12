#include "pipeline/LatencyPipeline.h"

#include "parsers/ParserFactory.h"

namespace unified::pipeline {

void LatencyPipeline::submit(ExchangeId exchange, std::string_view wire_payload) {
    auto parser = parsers::make_parser(exchange);
    if (!parser) return;

    uint64_t id = next_event_id_;
    const uint64_t ts_ns = 0;
    auto evs = parser->parse(id, static_cast<uint32_t>(exchange), ts_ns, wire_payload);
    next_event_id_ = id;

    outbox_.insert(outbox_.end(), evs.begin(), evs.end());
}

std::vector<NormalizedEvent> LatencyPipeline::poll() {
    std::vector<NormalizedEvent> res;
    res.swap(outbox_);
    return res;
}

} // namespace unified::pipeline

