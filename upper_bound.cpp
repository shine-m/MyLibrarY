#include <bits/stdc++.h>
using namespace std;
#define ln "\n"
#define FAST_IO                  \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);
#define PRECISION cout << setprecision(12);
#ifdef _WIN32
#define CLEAR_SCREEN system("cls");
#endif
#define TwoLineVerticalSpace cout << ln << ln;
#define where(condition, true_value, false_value) ((condition) ? true_value : false_value)

struct cmp
{
    bool operator()(const int &a, const int &b) { return a > b; }
};
int main()
{
    CLEAR_SCREEN;
    TwoLineVerticalSpace;

    deque<int> dq = {2, 3, 4, 5, 3, 2, 1};
    sort(dq.begin(), dq.end(), [](const int &a, const int &b)
         { return a > b; });
    for (auto &i : dq)
    {
        cout << i << " ";
    }
    cout << ln;

    cout << *upper_bound(dq.begin(), dq.end(), 2, cmp());

    TwoLineVerticalSpace;
    return 0;
}