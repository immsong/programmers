#include <catch2/catch_test_macros.hpp>
#include "388354/solution.h"

using namespace std;
using namespace ns388354;

TEST_CASE("Level3 388354", "[388354]")
{
    SECTION("Case 1")
    {
        std::vector<int> answer = ns388354::solution({11, 9, 3, 2, 4, 6}, {{9, 11}, {2, 3}, {6, 3}, {3, 4}});
        REQUIRE(answer == std::vector<int>({1, 0}));
    }

    SECTION("Case 1")
    {
        std::vector<int> answer = ns388354::solution({9, 15, 14, 7, 6, 1, 2, 4, 5, 11, 8, 10}, {{5, 14}, {1, 4}, {9, 11}, {2, 15}, {2, 5}, {9, 7}, {8, 1}, {6, 4}});
        REQUIRE(answer == std::vector<int>({2, 1}));
    }
}
