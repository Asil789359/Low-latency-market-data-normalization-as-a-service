#pragma once

#include <memory>

#include "transport/ExchangeId.h"
#include "parsers/Parser.h"

namespace unified::parsers {

std::unique_ptr<IParser> make_parser(ExchangeId exchange);

} // namespace unified::parsers

