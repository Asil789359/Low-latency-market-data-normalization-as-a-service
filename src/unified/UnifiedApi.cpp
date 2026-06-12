#include "unified/UnifiedApi.h"

#include <algorithm>

#include "parsers/ParserFactory.h"

namespace unified {

void UnifiedApi::ingest(ExchangeId exchange, std::string_view wire_payload) {
    auto parser = parsers::make_parser(exchange);
    if (!parser) {
        return;
    }

    // Deterministic-ish timestamp placeholder (ns).
    const uint64_t ts_ns = 0;

    auto evs = parser->parse(next_event_id_, static_cast<uint32_t>(exchange), ts_ns, wire_payload);
    // Append to outbox.
    outbox_.insert(outbox_.end(), evs.begin(), evs.end());
    next_event_id_ += evs.size();
}

std::vector<NormalizedEvent> UnifiedApi::drain() {
    std::vector<NormalizedEvent> res;
    res.swap(outbox_);
    return res;
}

} // namespace unified

