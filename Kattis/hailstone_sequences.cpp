#include <iostream>

using namespace std;
using ll = long long;

int main() {
    ll n{0L}, len{1L}, a_n{0L};
    cin >> n;
    a_n = n;

    while (a_n != 1) {
        a_n = a_n % 2 == 0 ? a_n / 2 : 3*a_n + 1; 
        len++;
    }
    cout << len << endl;
    return 0;
}
