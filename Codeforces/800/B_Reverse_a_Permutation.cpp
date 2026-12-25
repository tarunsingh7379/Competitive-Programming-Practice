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
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        for (int i = 0; i < n; i++)
        {
            if (a[i] != (n - i))
            {
                for (int j = i + 1; j < n; j++)
                {
                    if (a[j] == (n - i))
                    {
                        reverse(a.begin() + i, a.begin() + j + 1);
                        break;
                    }
                }
                break;
            }
        }
        for (auto num : a)
        {
            cout << num << " ";
        }
        cout << "\n";
        t--;
    }

    return 0;
}