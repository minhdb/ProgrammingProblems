/**
 * CSES - Palindrome Reorder
 *
 * Given a string, your task is to reorder its letters in such a way
 * that it becomes a palindrome (i.e., it reads the same forwards and backwards).
 *
 * Input
 * The only input line has a string of length n consisting of characters A-Z.
 *
 * Output
 * Print a palindrome consisting of the characters of the original string.
 * You may print any valid solution. If there are no solutions,
 * print "NO SOLUTION".
 *
 * Constraints
 * 1 <= n <= 10^6
 *
 * Example
 * Input:
 * AAAACACBA
 *
 * Output:
 * AACABACAA
 */
#include <string>
#include <array>
#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::size_t;
using std::array;

bool has_solution(const string& s, array<int, 26>& a)
{
    size_t n = s.size();
    for (const auto& c : s) a[c-'A']++;
    if (n % 2 == 0) {
        for (const auto& i : a) {
            if (i % 2 != 0)
                return false;
        }
    } else {
        int odd_count = 0;
        for (const auto& i : a)
            if (i % 2 != 0)
                odd_count++;
        if (odd_count > 1)
            return false;
    }
    return true;
}

int main()
{
    string s;
    cin >> s;
    array<int, 26> a{0};
    if (!has_solution(s, a)) {
        cout << "NO SOLUTION" << endl;
    } else {
        size_t odd_idx = 0;
        size_t idx = 0, jdx = s.size() - 1;
        for (size_t i = 0; i < 26; i++) {
            if (a[i] % 2 != 0) {
                odd_idx = i;
            } else {
                while (a[i] > 0) {
                    s[idx++] = static_cast<char>(i + 'A');
                    s[jdx--] = static_cast<char>(i + 'A');
                    a[i] -= 2;
                }
            }
        }
        while (a[odd_idx] > 0) {
            s[idx++] = static_cast<char>(odd_idx + 'A');
            a[odd_idx]--;
        }
        cout << s << endl;
    }
}
