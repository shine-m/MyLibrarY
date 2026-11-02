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

    vector<int> v = {1, 2, 2, 2, 2, 3, 3, 3, 3, 4};

    cout << " 3 found at " << lower_bound(v.begin(), v.end(), 3) - v.begin() << ln;
    cout << "total occcurances of 3 is " << (upper_bound(v.begin(), v.end(), 3) - lower_bound(v.begin(), v.end(), 3)) << ln;

    int x;
    cout << "input any number to get count ";
    cin >> x;
    cout << "occurance of a number randomly " << upper_bound(v.begin(), v.end(), x) - lower_bound(v.begin(), v.end(), x) << ln;

        TwoLineVerticalSpace;
    return 0;
}