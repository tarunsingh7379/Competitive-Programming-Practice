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
        int jams = 3 * n;
        int ans = 4 * jams / (6);
        cout << ans << "\n";
        t--;
    }

    return 0;
}