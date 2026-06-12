#pragma once

#include <cstdint>
#include <string>
#include <vector>

#include "unified/NormalizedEvent.h"
#include "transport/ExchangeId.h"

namespace unified {

class UnifiedApi {
public:
    // ingest: accepts exchange id + raw wire payload
    void ingest(ExchangeId exchange, std::string_view wire_payload);

    // drain normalized events produced so far
    std::vector<NormalizedEvent> drain();

private:
    uint64_t next_event_id_{1};
    std::vector<NormalizedEvent> outbox_;
};

} // namespace unified

