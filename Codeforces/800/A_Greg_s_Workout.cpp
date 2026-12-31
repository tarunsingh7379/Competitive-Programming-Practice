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
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    vector<int> cnt(3, 0);
    for (int i = 0; i < n; i++)
    {
        cnt[i % 3] += a[i];
    }
    if (cnt[0] > max(cnt[1], cnt[2]))
    {
        cout << "chest\n";
    }
    else if (cnt[1] > max(cnt[0], cnt[2]))
    {
        cout << "biceps\n";
    }
    else
    {
        cout << "back\n";
    }

    return 0;
}