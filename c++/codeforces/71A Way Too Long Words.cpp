#include <iostream>
#include <string>
using namespace std;

int main() {
    int t = 0;
    int l = 0;
    string s;
    cin >> t;
    while(t--)
    {
        cin >> s;
        l=s.size();
        if(l > 10)
        cout<<s[0]<<l-2<<s[l-1]<<endl;
        else
        cout<<s<<endl;
    }
    return 0;
}