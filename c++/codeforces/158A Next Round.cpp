#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n = 0,k=0;
    cout << "Enter the number of participants and the position k: ";    
    cin >> n >> k;
    vector<int> a(n);
    for(int &score : a)
    {
        cin >> score;
    }
    return 0;
}