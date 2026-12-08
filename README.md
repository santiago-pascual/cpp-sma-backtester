# C++ Moving Average Backtester

A modular C++20 backtesting engine for researching simple moving average crossover strategies.

## Project Status

Under active development. The initial build and testing infrastructure is implemented.

## Objectives

- Implement a moving average crossover strategy from scratch.
- Develop a chronological backtesting engine.
- Prevent look-ahead bias.
- Simulate transaction costs and portfolio accounting.
- Evaluate risk-adjusted performance.
- Maintain reproducible builds and automated testing.

## Technology Stack

- C++20
- CMake
- Ninja
- CTest
- GitHub Actions

## Architecture

| Directory | Responsibility |
|---|---|
| `app/` | Application entry point |
| `src/` | Core implementations |
| `include/` | Public interfaces |
| `tests/` | Automated tests |
| `docs/` | Technical documentation |
| `data/` | Sample market data |

## Build

```bash
cmake -S . -B build -G Ninja
cmake --build build
```

## Testing

```bash
ctest --test-dir build --output-on-failure --no-tests=error
```

## Continuous Integration

The project includes a GitHub Actions workflow designed to build and test the software on Windows and Linux in Debug and Release configurations.

## Development Roadmap

- [x] Project infrastructure
- [x] Initial mathematical library
- [x] Initial automated tests
- [ ] Continuous integration verification
- [ ] Market data ingestion
- [ ] Simple moving average calculation
- [ ] Crossover signal generation
- [ ] Portfolio accounting
- [ ] Backtesting engine
- [ ] Performance analytics
- [ ] Historical strategy evaluation

## Disclaimer

This project is intended for educational and quantitative research purposes. It does not provide live trading functionality.