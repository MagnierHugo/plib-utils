#include <benchmark/benchmark.h>

#include <cstddef>
#include <plib/utils/align.hpp>
#include <plib/utils/fixed_string.hpp>

static void BM_AlignUp(benchmark::State &state) {
    std::size_t value = 1;
    for (auto _ : state) {
        value = plib::utils::align_up(value + 1, 64);
        benchmark::DoNotOptimize(value);
    }
}
BENCHMARK(BM_AlignUp);

static void BM_FixedStringView(benchmark::State &state) {
    constexpr plib::utils::FixedString value{"benchmark"};
    for (auto _ : state) {
        const auto view = value.view();
        benchmark::DoNotOptimize(view);
    }
}
BENCHMARK(BM_FixedStringView);
