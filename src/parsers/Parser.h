#pragma once

#include <cstdint>
#include <string_view>
#include <vector>

#include "unified/NormalizedEvent.h"

namespace unified::parsers {

class IParser {
public:
    virtual ~IParser() = default;

    virtual std::vector<NormalizedEvent> parse(uint64_t& event_id_start,
                                                 uint32_t exchange_id,
                                                 uint64_t ts_ns,
                                                 std::string_view wire_payload) = 0;
};

} // namespace unified::parsers

