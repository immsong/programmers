#include <catch2/catch_test_macros.hpp>
#include <vector>
#include <algorithm>
#include "389481/solution.h"

using namespace std;
using namespace ns389481;

TEST_CASE("Level3 389481", "[389481]")
{
    SECTION("Case 1")
    {
        long long n = 30;
        vector<string> bans = {"d", "e", "bb", "aa", "ae"};
        string answer = solution(n, bans);

        REQUIRE(answer == "ah");
    }

    SECTION("Case 2")
    {
        long long n = 7388;
        vector<string> bans = {"gqk", "kdn", "jxj", "jxi", "fug", "jxg", "ewq", "len", "bhc"};
        string answer = solution(n, bans);

        REQUIRE(answer == "jxk");
    }
}