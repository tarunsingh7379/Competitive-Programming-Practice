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
        string digit, letter;
        bool ok = true;
        for (auto c : s)
        {
            if (c >= '0' && c <= '9')
            {
                if (letter.size() > 0)
                {
                    ok = false;
                    break;
                }
                if (digit.size() > 0 && digit.back() > c)
                {
                    ok = false;
                    break;
                }
                digit.push_back(c);
            }
            else
            {
                if (letter.size() > 0 && letter.back() > c)
                {
                    ok = false;
                    break;
                }
                letter.push_back(c);
            }
        }
        cout << (ok ? "YES" : "NO") << "\n";
        t--;
    }

    return 0;
}