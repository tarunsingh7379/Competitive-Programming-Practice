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
        int a[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        int b[n];
        for (int i = 0; i < n; i++)
        {
            cin >> b[i];
        }
        int ans = 0;
        for (int i = 0; i < n; i++)
        {
            if (i + 1 < n && a[i] > b[i + 1])
            {
                ans += (a[i] - b[i + 1]);
            }
            if (i + 1 >= n)
            {
                ans += a[i];
            }
        }
        cout << ans << "\n";
        t--;
    }

    return 0;
}