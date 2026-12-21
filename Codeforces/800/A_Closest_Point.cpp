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
        int a[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        if (n > 2)
        {
            cout << "NO\n";
        }
        else if (a[1] - a[0] > 1)
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }

        t--;
    }

    return 0;
}