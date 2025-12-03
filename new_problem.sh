#!/usr/bin/env bash
set -e

if [ -z "$1" ]; then
  echo "Usage: $0 <problem_id>"
  exit 1
fi

PROB="$1"

# 스크립트가 있는 위치를 기준으로 경로 설정
ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
PROB_DIR="$ROOT_DIR/problems/$PROB"
TEST_DIR="$ROOT_DIR/tests"

mkdir -p "$PROB_DIR"
mkdir -p "$TEST_DIR"

# ---------- solution.h ----------
cat > "$PROB_DIR/solution.h" <<EOF
#pragma once
#include <string>
#include <vector>

using namespace std;

namespace ns$PROB
{
    string solution();
}
EOF

# ---------- solution.cpp ----------
cat > "$PROB_DIR/solution.cpp" <<EOF
#include "$PROB/solution.h"

using namespace std;

namespace ns$PROB
{

string solution() {
    string answer = "";
    return answer;
}

}
EOF

# ---------- 테스트 파일 ----------
cat > "$TEST_DIR/${PROB}_test.cpp" <<EOF
#include <catch2/catch_test_macros.hpp>
#include "$PROB/solution.h"

using namespace std;
using namespace ns$PROB;

TEST_CASE("Level3 $PROB", "[$PROB]") 
{
    SECTION("Case 1") 
    {
        std::string answer = ns$PROB::solution();
        REQUIRE(answer == "");
    }
}
EOF

echo "Created:"
echo "  - problems/$PROB/solution.h"
echo "  - problems/$PROB/solution.cpp"
echo "  - tests/${PROB}_test.cpp"