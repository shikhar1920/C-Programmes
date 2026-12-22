#include <bits/stdc++.h>

using namespace std;
int fact(int);
main()
{
    int n, j;
    cin >> n;
    j = fact(n);
    cout << j;
}
int fact(int x)
{
    int f = 1, i;
    for (i = 1; i <= x; i++)
    {
        f = f * x;

    }
    return (f);
}
