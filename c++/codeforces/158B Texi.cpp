#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n=0,s=0;
    cin>>n;
    vector<int> a(n);
    for(int &s : a)
    {
        cin>> s;
    }
    
    return 0;
}