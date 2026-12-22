#include <bits/stdc++.h>
using namespace std;
void display (int);
main()
{
    int n;
    cin>>n;
    display(n);
}
void display (int x)
{
    if(x>0)
    {
        display(x-1);
    }
    cout<<x;
}

	


