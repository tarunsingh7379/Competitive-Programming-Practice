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
        string s;
        cin >> s;
        int used = 0;
        int n = s.size();
        string ans;
        ans.push_back(s[0]);
        for (int i = 1; i < n; i++)
        {
            if (s[i] == s[i - 1])
            {
                ans.push_back((s[i] - 'a' + 1) % 26 + 'a');
                ans = ans + s.substr(i);
                used = 1;
                break;
            }
            ans.push_back(s[i]);
        }
        if (!used)
        {
            ans.push_back((s[n - 1] - 'a' + 1) % 26 + 'a');
        }
        cout << ans << "\n";
        t--;
    }

    return 0;
}