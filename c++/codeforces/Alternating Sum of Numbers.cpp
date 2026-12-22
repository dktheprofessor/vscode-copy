#include <iostream>
using namespace std;
using ll = long long;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int x;
        cin >> x;
        ll a1 = 0, a2 = 0;

        for (int i = 1; i <= x; i++) {
            ll n;
            cin >> n;
            if (i % 2 != 0) {
                a1 += n; // 1st, 3rd, 5th... elements
            } else {
                a2 += n; // 2nd, 4th, 6th... elements
            }
        }
        cout << a1 - a2 << endl;
    }
    return 0;
}

