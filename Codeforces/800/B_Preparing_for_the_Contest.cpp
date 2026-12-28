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
        int n, k;
        cin >> n >> k;
        for (int i = 0; i <= k; i++)
        {
            cout << (n - k + i) << " ";
        }
        for (int i = 0; i < n - k - 1; i++)
        {
            cout << (n - k - 1 - i) << " ";
        }
        cout << "\n";
        t--;
    }

    return 0;
}