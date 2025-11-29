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

    int k = 0;
    string s = "abz";
    for (auto &i : s)
    {
        k = (k | (1 << (i - 'a')));
    }

    for (int i = 0; i < 32; i++)
    {
        if (k & (1 << i))
            cout << static_cast<char>(i + 'a') << ln;
    }

    TwoLineVerticalSpace;
    return 0;
}