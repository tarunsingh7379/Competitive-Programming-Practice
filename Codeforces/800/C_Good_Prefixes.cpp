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
        ll n;
        cin >> n;
        ll a[n];
        for (ll i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        ll ma = a[0], sum = a[0];
        ll ans = 0;
        if (a[0] == 0)
        {
            ans++;
        }
        for (ll i = 1; i < n; i++)
        {
            sum += a[i];
            ma = max(ma, a[i]);
            if (sum == 2 * ma)
            {
                ans++;
            }
        }
        cout << ans << "\n";
        t--;
    }

    return 0;
}