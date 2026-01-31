#include <iostream>
using namespace std;
int n;
int a[64];

int stair(int i)
{
    int b;
    if (a[i] != -1 && i+3<n)
        return a[i + 1] + a[i + 2] + a[i + 3];
    else if (i == n)
    {
        b = 1;
    }
    else if (i > n)
        b = 0;
    else
        b = stair(i + 1) + stair(i + 2) + stair(i + 3);
    a[i] = b;
    return b;
}
int main()
{
    for (int i = 0; i < 64; i++)
    {
        a[i] = -1;
    }
    cin >> n;
    cout << stair(0);
    return 0;
}
