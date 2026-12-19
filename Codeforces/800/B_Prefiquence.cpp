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
        int n, m;
        cin >> n >> m;
        string a, b;
        cin >> a >> b;
        int i = 0;
        int ans = 0;
        for (int j = 0; j < m; j++)
        {
            if (i < n && a[i] == b[j])
            {
                i++;
                ans++;
            }
        }
        cout << ans << "\n";
        t--;
    }

    return 0;
}