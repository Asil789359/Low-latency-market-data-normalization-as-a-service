#include "parsers/ParserFactory.h"

#include "parsers/stub/StubItchParser.h"
#include "parsers/stub/StubOuchParser.h"
#include "parsers/stub/StubFixParser.h"

namespace unified::parsers {

std::unique_ptr<IParser> make_parser(ExchangeId exchange) {
    switch (exchange) {
        case ExchangeId::ITCH:
            return std::make_unique<StubItchParser>();
        case ExchangeId::OUCH:
            return std::make_unique<StubOuchParser>();
        case ExchangeId::FIX:
            return std::make_unique<StubFixParser>();
        default:
            return nullptr;
    }
}

} // namespace unified::parsers

