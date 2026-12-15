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
        int n, j, k;
        cin >> n >> j >> k;
        int ma = 0;
        int a[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            ma = max(ma, a[i]);
        }
        if (k == 1)
        {
            cout << (ma <= a[j - 1] ? "YES" : "NO") << "\n";
        }
        else
        {
            cout << "YES\n";
        }
        t--;
    }

    return 0;
}