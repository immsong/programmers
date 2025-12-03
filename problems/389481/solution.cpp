#include <string>
#include <vector>
#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;

namespace ns389481
{
    // 문자열을 숫자로 변환 (a=1, b=2, ..., z=26, aa=27, ...)
    long long strToNum(string str)
    {
        const long long len = str.length();
        long long num = str[len - 1] - 96;

        // 뒤에서부터 26진법처럼 계산
        for (int i = 1; i < len; i++)
        {
            long long quo = pow(26, i);
            int ch = (str[len - 1 - i] - 96);
            long long value = quo * ch;
            num += value;
        }

        return num;
    }

    // 숫자를 문자열로 변환 (역변환)
    string numToStr(long long n)
    {
        long long tmp = n;
        vector<char> vStr;

        while (true)
        {
            int mod = tmp % 26;
            char c = mod + 96;

            bool isZ = false;
            // 26으로 나누어 떨어지면 'z'로 처리 (0이 없는 시스템)
            if (mod == 0)
            {
                vStr.push_back('z');
                isZ = true;
            }
            else
            {
                vStr.push_back(c);
            }

            long long quo = tmp / 26;
            if (isZ)
            {
                quo -= 1; // z 처리 시 몫 조정
            }

            if (quo < 1)
            {
                break;
            }

            tmp = quo;
        }

        // 역순으로 저장했으므로 뒤집기
        string str;
        for (int i = vStr.size() - 1; i >= 0; i--)
        {
            str += vStr[i];
        }

        return str;
    }

    string solution(long long n, vector<string> bans)
    {
        // 금지 문자열을 숫자로 변환
        vector<long long> orderedBans;
        for (auto item : bans)
        {
            long long value = strToNum(item);
            orderedBans.push_back(value);
        }
        // 금지 주문을 오름차순으로 정렬
        sort(orderedBans.begin(), orderedBans.end());

        // 금지 주문만큼 n을 증가 (앞쪽 금지가 뒤쪽 결과에 반영됨)
        for (size_t i = 0; i < orderedBans.size(); i++)
        {
            if (orderedBans[i] <= n)
            {
                n++;
            }
        }

        string answer = numToStr(n);
        return answer;
    }
}