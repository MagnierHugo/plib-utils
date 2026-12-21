#include <benchmark/benchmark.h>

#include <cstddef>
#include <plib/utils/align.hpp>

static void BM_AlignUp(benchmark::State& state)
{
    std::size_t value = 1;
    for (auto _ : state) {
        value = plib::utils::align_up(value + 1, 64);
        benchmark::DoNotOptimize(value);
    }
}
BENCHMARK(BM_AlignUp);
