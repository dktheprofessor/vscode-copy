#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n = 0,k=0,c=0,temp=0;
    cin >> n >> k;
    vector<int> a(n);
    for(int &score : a)
    {
        cin >> score;
        c++;
        if(c==k)
        temp=score;
    }
    c=0;
    for(int &score : a)
    {
        if(score >= temp && score > 0)

        c++;
    }
    cout<<c<<endl;
    return 0;
}