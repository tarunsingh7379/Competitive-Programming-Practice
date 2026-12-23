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
        int l, r;
        cin >> l >> r;
        if (r == 1)
        {
            cout << 1 << "\n";
        }
        else
        {
            cout << r - l << "\n";
        }
        t--;
    }

    return 0;
}