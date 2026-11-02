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

vector<bool> maskbit(int n)
{
    vector<bool> ret(32);
    for (int i = 0; i < 32; i++)
    {
        ret[i] = (n >> (31 - i)) & 1;
    }
    return ret;
}

int main()
{
    CLEAR_SCREEN;
    TwoLineVerticalSpace;

    for (auto i : maskbit(INT_MIN))
    {
        cout << i << " ";
    }
    cout << ln;

    TwoLineVerticalSpace;
    return 0;
}