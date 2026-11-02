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
using ll = long long;

int main()
{
    CLEAR_SCREEN;
    TwoLineVerticalSpace;

    multiset<int> ms = {1, 1, 2, 3, 2, 1, 4};

    for (auto &i : ms)
    {
        cout << i << " ";
    }
    cout << ln;
    cout << *ms.rbegin() << ln;
    ms.erase(prev(ms.rbegin().base()));
    cout << *ms.rbegin() << ln;

    TwoLineVerticalSpace;
    return 0;
}