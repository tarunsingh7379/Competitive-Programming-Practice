#include <bits/stdc++.h>
typedef long long int ll;
#define M 1000000007
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int ans = INT_MAX;
    int idx1 = -1, idx2 = -1;
    for (int i = 0; i < n; i++)
    {
        int cur = abs(a[i] - a[(i + 1) % n]);
        if (cur < ans)
        {
            ans = cur;
            idx1 = i;
            idx2 = (i + 1) % n;
        }
    }
    cout << idx1 + 1 << " " << idx2 + 1 << "\n";

    return 0;
}