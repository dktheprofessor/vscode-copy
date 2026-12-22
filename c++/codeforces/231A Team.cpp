#include <iostream>
using namespace std;

int main() {
    int t = 0;
    cin >> t;
    int a=0,b=0,c=0,d=0,e=0;
    while(t--)
    {
        cin >> a ;
        cin >> b ; 
        cin >> c ;
        if(a == 1)
        d++;
        if(b == 1)
        d++;
        if(c == 1)
        d++;
        if(d>1)
        e++;
        d=0;
    }
    cout<<e<<endl;
    return 0;
}