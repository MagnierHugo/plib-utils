#include <catch2/catch_test_macros.hpp>

#include <plib/utils/align.hpp>

TEST_CASE("align_up rounds up to the next multiple (header form)", "[utils]")
{
    using plib::utils::align_up;
    REQUIRE(align_up(0, 8) == 0);
    REQUIRE(align_up(1, 8) == 8);
    REQUIRE(align_up(8, 8) == 8);
    REQUIRE(align_up(9, 8) == 16);
}
