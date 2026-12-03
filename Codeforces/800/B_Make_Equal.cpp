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
        ll sum = 0;
        for (ll i = 0; i < n; i++)
        {
            cin >> a[i];
            sum += a[i];
        }
        bool ok = true;
        ll cnt = 0;
        ll x = sum / n;
        for (ll i = 0; i < n; i++)
        {
            if (a[i] < x)
            {
                ok = false;
                break;
            }
            ll extra = a[i] - x;
            if (i + 1 < n)
                a[i + 1] += extra;
        }
        cout << (ok ? "YES" : "NO") << "\n";
        t--;
    }

    return 0;
}