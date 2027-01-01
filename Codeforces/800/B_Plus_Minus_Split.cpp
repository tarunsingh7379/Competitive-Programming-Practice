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
        int cnt = 0;
        for (auto c : s)
        {
            if (c == '+')
            {
                cnt++;
            }
            else
            {
                cnt--;
            }
        }
        cout << abs(cnt) << "\n";
        t--;
    }

    return 0;
}