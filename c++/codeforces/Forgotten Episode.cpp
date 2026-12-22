#include <iostream>
using namespace std;
using ll = long long;

int main() {
    int n, x;
    cin >> n;
    
    ll sum = 1LL * n * (n + 1) / 2;
    ll get = 0;
    
    for (int i = 0; i < n - 1; i++) {
        cin >> x;
        get += x;
    }
    
    cout << sum - get << endl;
    return 0;
}
