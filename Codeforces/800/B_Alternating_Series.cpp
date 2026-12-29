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
        cout << -1 << " ";
        for (int i = 1; i < n; i++)
        {
            if (i & 1)
            {
                if (i == n - 1)
                {
                    cout << 2 << " ";
                }
                else
                {
                    cout << 3 << " ";
                }
            }
            else
            {
                cout << -1 << " ";
            }
        }
        cout << "\n";
        t--;
    }

    return 0;
}