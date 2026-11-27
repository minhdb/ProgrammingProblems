/**
 * CSES - Two Sets Your task is to divide the numbers 1,2,\ldots,n into two sets
 * of equal sum.
 *
 * Input
 * The only input line contains an integer n.
 *
 * Output
 * Print "YES", if the division is possible, and "NO" otherwise. After this, if
 * the division is possible, print an example of how to create the sets. First,
 * print the number of elements in the first set followed by the elements
 * themselves in a separate line, and then, print the second set in a similar
 * way.
 *
 * Constraints
 *
 * 1 \le n \le 10^6
 *
 * Example 1
 *
 * Input:
 * 7
 *
 * Output:
 * YES
 * 4
 * 1 2 4 7
 * 3
 * 3 5 6
 *
 * Example 2
 *
 * Input:
 * 6
 *
 * Output:
 * NO
 */

#include <iostream>

using namespace std;
using ull = unsigned long long;

int main()
{
    ull n{0};
    cin >> n;
    ull r = n % 4;
    if (r == 1 || r == 2) {
        cout << "NO" << endl;
        return 0;
    }

    cout << "YES\n";
    ull blocks = n / 4;
    ull first_block = r + 1;
    cout << 2 * blocks + (r == 3 ? 2 : 0) << endl;
    if (r == 3) cout << "1 2 ";
    for (ull x = first_block; x + 3 <= n; x += 4) {
        cout << x << " " << x + 3 << " ";
    }
    cout << endl;
    cout << 2 * blocks + (r == 3 ? 1 : 0) << endl;
    if (r == 3) cout << "3 ";
    for (ull x = first_block; x + 2 <= n; x += 4) {
        cout << x + 1 << " " << x + 2 << " ";
    }
    return 0;
}
