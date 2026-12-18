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
        set<char> st;
        bool ok = false;
        st.insert(s[0]);
        st.insert(s[n - 1]);
        for (int i = 1; i < n - 1; i++)
        {
            if (st.count(s[i]))
            {
                ok = true;
                break;
            }
            st.insert(s[i]);
        }
        cout << (ok ? "Yes" : "No") << "\n";
        t--;
    }

    return 0;
}