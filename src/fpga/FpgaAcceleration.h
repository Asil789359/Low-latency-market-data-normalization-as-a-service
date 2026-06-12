#pragma once

#include <cstdint>
#include <string_view>

namespace unified::fpga {

// Stub: interface for FPGA parsing accelerator.
// Real implementation would DMA raw wire payloads into FPGA, receive decoded fields.
class FpgaAcceleration {
public:
    bool available() const noexcept { return false; }

    // Deterministic parsing entrypoint.
    // Returns number of normalized events decoded into provided output buffers.
    // For scaffold, this is a placeholder.
    uint32_t parse_to_normalized(std::string_view wire_payload) const noexcept {
        (void)wire_payload;
        return 0;
    }
};

} // namespace unified::fpga

