#include <bits/stdc++.h>
typedef long long int ll;
#define M 1000000007
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t)
    {
        int n;
        cin >> n;
        for (int i = 0; i < 2 * n; i++)
        {
            char a = '#', b = '.';
            if (i % 4 > 1)
            {
                swap(a, b);
            }
            for (int j = 0; j < 2 * n; j++)
            {
                if (j % 4 <= 1)
                {
                    cout << a;
                }
                else
                {
                    cout << b;
                }
            }
            cout << "\n";
        }
        t--;
    }

    return 0;
}