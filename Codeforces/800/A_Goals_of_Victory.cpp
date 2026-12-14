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
        int a[n - 1];
        for (int i = 0; i < n - 1; i++)
        {
            cin >> a[i];
        }
        int sum = 0;
        for (int i = 0; i < n - 1; i++)
        {
            sum += a[i];
        }
        cout << -sum << "\n";
        t--;
    }

    return 0;
}