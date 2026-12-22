#include <bits/stdc++.h>
using namespace std;
void display (int,int);
main()
{
    int n, i=1;
    cin>>n;
    display(n,i);
}
void display(int x, int y)
{
    if (y<=x)
    {
        cout<<y;
        display(x,y+1);
    }
}

