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

    vector<int> v = {1, 1, 1, 2, 2, 2, 2, 2, 3};
    auto it = upper_bound(v.begin(), v.end(), 2);
    cout << it - v.begin() << ln;
    ;
    it = lower_bound(v.begin(), v.end(), 2);
    cout << it - v.begin() << ln;

    TwoLineVerticalSpace;
    return 0;
}