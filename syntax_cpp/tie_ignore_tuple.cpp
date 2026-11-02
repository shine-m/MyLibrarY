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
    // ⚠️⚠️⚠️⚠️⚠️⚠️⚠️⚠️⚠️⚠️⚠️⚠️⚠️⚠️⚠️
    //   [] square bracet is aka structured notation is only allowed while declaration.
    //  you can not use already declared variables inside of this structured notation like [] = something
    //  ⚠️⚠️⚠️⚠️⚠️⚠️⚠️⚠️⚠️⚠️

    //  way 1 -- square notation  (best ⭐)
    auto [a, ignore, b] = tuple{2, 3, 5}; // the value 3 from tuple will be ignored
    cout << a << ln, cout << b << ln;

    // way 2 -- tie   here variables need to be declared separately ⭐best for already declared variables ⭐
    int i, j;
    tie(i, ignore, j) = tuple{2, 3, 5}; // the value 3 from tuple will be ignored
    cout << i << ln << j << ln;

    TwoLineVerticalSpace;
    return 0;
}