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
        ll x, y;
        cin >> x >> y;
        ll one_sec = min(x, y);
        ll ans = (n + one_sec - 1) / one_sec;
        cout << ans << "\n";
        t--;
    }

    return 0;
}