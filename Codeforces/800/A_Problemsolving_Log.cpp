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
        string s;
        cin >> s;
        vector<int> freq(26, 0);
        for (auto c : s)
        {
            freq[c - 'A']++;
        }
        int ans = 0;
        for (int i = 0; i < 26; i++)
        {
            if (freq[i] >= (i + 1))
                ans++;
        }
        cout << ans << "\n";
        t--;
    }

    return 0;
}