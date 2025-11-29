
#include <bits/stdc++.h>
using namespace std;
#define ln "\n"
#define FAST_IO                  \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);
#define PRECISION cout << setprecision(12);
#define where(condition, true_value, false_value) ((condition) ? true_value : false_value)

int main()
{
    FAST_IO PRECISION;
    int t;
    cin >> t;

    while (t--)
    {

        int n;
        cin >> n;
        int x;
        vector<int> v;

        for (int i = 0; i < n; i++)
        {
            cin >> x;
            v.push_back(x);
        }
        vector<pair<int, int>> consecutive_freq;
        int prev = v[0], temp = 1;
        for (int i = 1; i < n; i++)
        {
            if (v[i] == prev)
            {
                temp++;
            }
            else
            {
                consecutive_freq.push_back({prev, temp});
                temp = 1;
                prev = v[i];
            }

            if (i == n - 1)
            {
                consecutive_freq.push_back({prev, temp});
            }
        }

        for (auto &[key, value] : consecutive_freq)
        {
            cout << key << " " << value << ln;
        }
        cout << ln;
    }
    return 0;
}
/*
 input :
1
8
1 2 2 3 1 3 3 4
output:
1 1
2 2
3 1
1 1
3 2
4 1
*/