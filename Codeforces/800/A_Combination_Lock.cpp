#include <bits/stdc++.h>
typedef long long int ll;
#define M 1000000007
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    string s, t;
    cin >> s >> t;
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        int cost = min(abs(s[i] - t[i]), 10 - abs(s[i] - t[i]));
        ans += cost;
    }
    cout << ans << "\n";

    return 0;
}