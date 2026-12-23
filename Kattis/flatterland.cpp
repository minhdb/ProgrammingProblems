/**
 * Flatter Land
 *
 * You may have heard of Flat Land, the D place, but have you heard of Flatter
 * Land, the D place? In Flatter Land, a disease has begun ravaging the cities.
 * To keep the citizens of Flatter Land safe, their experts recommend that they
 * maintain at least x feet of distance between people. If n Flatter Land citizens
 * are standing as close to each other as they safely can, what’s the longest
 * distance between any two of them? You can assume that the people themselves
 * take up no space.
 *
 * Input
 * The first line tells you the number of people (2 <= n <= 100) and the second tells you the
 * recommended distance between people in feet (3 <= x <= 100).
 *
 * Output
 * You should print the farthest distance between any two people in the group
 * assuming that the distance from one person to the next is exactly the
 * recommended distance. You may also assume that people take up no space.
 *
 * Sample Input 1
 * 3
 * 6
 *
 * Sample Output 1
 * 12
 *
 * Sample Input 2
 * 5 10
 *
 * Sample Output 2
 * 40
 */

#include <iostream>

using namespace std;
int main() {
    int n{0}, x{0};
    cin >> n >> x;
    cout << (n-1) * x << endl;
    return 0;
}
