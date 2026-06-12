#pragma once

#include "parsers/Parser.h"

namespace unified::parsers {

class StubItchParser final : public IParser {
public:
    std::vector<NormalizedEvent> parse(uint64_t& event_id_start,
                                         uint32_t exchange_id,
                                         uint64_t ts_ns,
                                         std::string_view wire_payload) override;
};

} // namespace unified::parsers

