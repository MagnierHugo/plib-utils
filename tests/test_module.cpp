#include <catch2/catch_test_macros.hpp>

import plib.utils;

TEST_CASE("align_up rounds up to the next multiple (module form)", "[utils][module]") {
    using plib::utils::align_up;
    REQUIRE(align_up(0, 8) == 0);
    REQUIRE(align_up(1, 8) == 8);
    REQUIRE(align_up(8, 8) == 8);
    REQUIRE(align_up(9, 8) == 16);
}

TEST_CASE("FixedString stores a compile-time string (module form)", "[utils][module]") {
    using plib::utils::FixedString;

    constexpr FixedString value{"test"};
    static_assert(value.view() == "test");
    REQUIRE(value.view() == "test");
}
