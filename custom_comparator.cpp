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

    struct comp
    {
        bool operator()(const vector<int> &a, const vector<int> &b) const
        {
            return a.size() < b.size();
        }
    };

    set<vector<int>, comp> s = {{2, 1, 3, 4}, {2, 3}, {6, 5, 4}};
    for (auto &i : *s.begin())
    {
        cout << i << " ";
    }
    cout << ln;

    return 0;
}