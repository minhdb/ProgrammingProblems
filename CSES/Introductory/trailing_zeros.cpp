#include <iostream>
#include <cmath>

using namespace std;
using ull = unsigned long long;
int main()
{
    ull n{0};
    cin >> n;
    ull result{0};
    ull factor_of_5{0};
    ull b{n};
    while (b > 0) {
        b /= 5;
        factor_of_5++;
    }

    ull i{1};
    ull base{5};
    while (i <= factor_of_5) {
        result += std::floor(n / base);
        base *= 5;
        i++;
    }

    cout << result << endl;
    return 0;
}
