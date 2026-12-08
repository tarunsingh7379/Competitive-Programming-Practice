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
        int mi = n;
        for (int i = 0; i < 3; i++)
        {
            int x;
            cin >> x;
            mi = min(mi, x);
        }
        cout << (n - mi) << "\n";
        t--;
    }

    return 0;
}