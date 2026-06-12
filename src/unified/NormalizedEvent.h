#pragma once

#include <cstdint>
#include <string>

namespace unified {

enum class NormalizedEventType : uint8_t {
    Trade = 1,
    Quote = 2,
    OrderUpdate = 3,
    Unknown = 255
};

struct NormalizedEvent {
    // Deterministic monotonic id within a process instance.
    uint64_t event_id{};

    uint32_t exchange_id{};
    NormalizedEventType type{NormalizedEventType::Unknown};

    // Common fields (subset for now).
    std::string symbol;
    uint64_t price{};
    uint64_t size{};

    // Optional: nanosecond timestamp from feed handler.
    uint64_t ts_ns{};
};

} // namespace unified

