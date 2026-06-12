cmake_minimum_required(VERSION 3.20)
project(normalization_service LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(normalization_service
    src/main.cpp
    src/unified/NormalizedEvent.h
    src/unified/UnifiedApi.h
    src/unified/UnifiedApi.cpp
    src/pipeline/LatencyPipeline.h
    src/pipeline/LatencyPipeline.cpp
    src/transport/ExchangeId.h
    src/parsers/Parser.h
    src/parsers/ParserFactory.h
    src/parsers/ParserFactory.cpp
    src/parsers/stub/StubItchParser.cpp
    src/parsers/stub/StubOuchParser.cpp
    src/parsers/stub/StubFixParser.cpp
    src/fpga/FpgaAcceleration.h
    src/fpga/FpgaAcceleration.cpp
    src/benchmark/bench.cpp
)

target_include_directories(normalization_service PRIVATE src)

