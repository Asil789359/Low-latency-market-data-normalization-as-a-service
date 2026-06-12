#pragma once

#include <cstdint>

namespace unified {

enum class ExchangeId : uint32_t {
    ITCH = 1,
    OUCH = 2,
    FIX  = 3,
    PROPRIETARY = 4
};

} // namespace unified

