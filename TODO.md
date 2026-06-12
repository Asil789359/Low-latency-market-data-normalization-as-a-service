# TODO - Low-latency market data normalization-as-a-service

- [ ] Scaffold repository with C++ project structure
- [ ] Define unified normalized event schema + public API
- [ ] Implement deterministic low-latency pipeline skeleton (ring-buffer / lock-free style)
- [ ] Create exchange parser plugin interface + stub parsers (ITCH / OUCH / FIX-like / proprietary)
- [ ] Add FPGA acceleration integration points (clear interface, simulated backend first)
- [ ] Add micro-benchmark harness for parser + pipeline latency
- [ ] Provide build/run instructions

