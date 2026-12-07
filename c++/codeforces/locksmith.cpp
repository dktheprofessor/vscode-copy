#include<iostream>
using namespace std;    

int main(){
    int n;
    long long a,b,sum,left,right,dum,gum;
    cin>>n>>a>>b;
    while(n--)
    {
        gum=abs(a-b);
        left=a<b?a:b;
        right=a>b?9-a:9-b;
        dum=left+right+1;
        if(gum<=dum)
        sum=gum;
        else 
        sum=dum;
    }
    cout<<sum<<endl;

}