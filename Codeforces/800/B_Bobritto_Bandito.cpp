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
        int n, m, l, r;
        cin >> n >> m >> l >> r;
        int extra = n - m;
        while (r > 0 && extra > 0)
        {
            r--;
            extra--;
        }
        while (l < 0 && extra > 0)
        {
            l++;
            extra--;
        }
        cout << l << " " << r << "\n";
        t--;
    }

    return 0;
}