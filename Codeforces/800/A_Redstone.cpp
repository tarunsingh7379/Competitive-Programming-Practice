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
        set<int> st;
        bool ok = false;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            if (st.count(x))
            {
                ok = true;
            }
            st.insert(x);
        }
        cout << (ok ? "YES" : "NO") << "\n";
        t--;
    }

    return 0;
}