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
        vector<int> v;
        v.push_back(2);
        v.push_back(3);
        for (int i = 2; i < n; i++)
        {
            int last = v[i - 1] + 1;
            int sum = v[i - 1] + v[i - 2];
            while ((3 * last) % sum == 0)
            {
                last++;
            }
            v.push_back(last);
        }
        for (auto num : v)
        {
            cout << num << " ";
        }
        cout << "\n";
        t--;
    }

    return 0;
}