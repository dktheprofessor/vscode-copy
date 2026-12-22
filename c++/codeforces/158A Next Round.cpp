#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n = 0,k=0;
    cin >> n >> k;
    vector<int> a(n);
    for(int &score : a)
    {
        cin >> score;
    }
    return 0;
}