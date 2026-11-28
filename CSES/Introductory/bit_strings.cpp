/**
 * CSES - Bit Strings Your task is to calculate the number of bit strings of
 * length n.
 *
 * For example, if n = 3, the correct answer is 8, because the possible bit
 * strings are 000, 001, 010, 011, 100, 101, 110 and 111.
 *
 * Input
 * The only input line has an integer n.
 *
 * Output
 * Print the result modulo 10^{9} + 7.
 *
 * Constraints
 * 1 \leq n \leq 10^{6}
 *
 * Example
 *
 * Input:
 * 3
 *
 * Output:
 * 8
 */

#include <iostream>

using std::cin;
using std::cout;
using ull = unsigned long long;
int main()
{
    ull n{0};
    cin >> n;
    ull res{1};
    ull base{2};
    ull m{1000000007ULL};
    while (n > 0) {
        if (n & 1UL) {
            res = (res * base) % m;
        }
        base = (base * base) % m;
        n >>= 1UL;
    }
    cout << res << "\n";
    return 0;
}
