#include <iostream>

using namespace std;

int main() {
    int e{0},f{0},c{0};
    cin >> e >> f >> c;
    int empty_bottles{e+f};
    int total{0};
    while (empty_bottles / c >= 1) {
        int purchases{empty_bottles/c};
        total += purchases;
        empty_bottles += purchases;
        empty_bottles -= purchases * c;
    }
    cout << total << endl;
    return 0;
}
