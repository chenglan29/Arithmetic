#include <iostream>
using namespace std;
int main()
{
    int m, n;
    cin >> m >> n;
    int a = 0,b = 0;
    for (int p1 = 1; p1 <= m; p1++)
    {
        for (int p2 = 1; p2 <= n; p2++)
        {
            for (int p3 = p1; p3 <= m; p3++)
            {
                for (int p4 = p2; p4 <= n; p4++)
                {
                    if(p3-p1==p4-p2)a++;
                    else b++;
                }
            }
        }
    }
    cout << a << " " << b;
    return 0; 
}
