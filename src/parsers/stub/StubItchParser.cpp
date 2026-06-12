#include "parsers/stub/StubItchParser.h"

namespace unified::parsers {

std::vector<NormalizedEvent> StubItchParser::parse(uint64_t& event_id_start,
                                                     uint32_t exchange_id,
                                                     uint64_t ts_ns,
                                                     std::string_view wire_payload) {
    NormalizedEvent e;
    e.event_id = event_id_start++;
    e.exchange_id = exchange_id;
    e.type = NormalizedEventType::Trade;
    e.ts_ns = ts_ns;

    // Placeholder mapping.
    e.symbol = "ITCH";
    e.price = 100000 + wire_payload.size();
    e.size = 10 + (wire_payload.empty() ? 0 : static_cast<uint64_t>(wire_payload.front()));

std::vector<NormalizedEvent> out;
out.push_back(std::move(e));
return out;
}

} // namespace unified::parsers

