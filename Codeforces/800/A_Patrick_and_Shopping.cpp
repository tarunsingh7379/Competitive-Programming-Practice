#include <bits/stdc++.h>
typedef long long int ll;
#define M 1000000007
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll a, b, c;
    cin >> a >> b >> c;
    ll ans = 2 * (a + c);
    ans = min(ans, 2 * (b + c));
    ans = min(ans, a + b + c);
    ans = min(ans, 2 * (a + b));
    cout << ans << "\n";

    return 0;
}