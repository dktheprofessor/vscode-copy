#include<iostream>
using namespace std;
int main()
{
    cout<<"enter a number"<<endl;
    int n;
    cin>>n;
    //loops for hollow triangle
    // 1. Print the Upper Half (Top Pyramid)
    for (int i = 1; i <= n; i++) 
    {
	    // Print leading spaces
	    for (int j = 1; j <= n - i; j++) 
        {
            cout << "_";
        }
    }
}