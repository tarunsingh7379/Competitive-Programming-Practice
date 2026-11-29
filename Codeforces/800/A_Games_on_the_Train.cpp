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
        int ma = 0, mi = 1e8;
        for (int i = 0; i < n; i++)
        {
            ma = max(ma, a[i]);
            mi = min(mi, a[i]);
        }
        int ans = (ma + 1) - mi;
        cout << ans << endl;
        t--;
    }

    return 0;
}