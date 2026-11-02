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

vector<vector<long long>> pascalTriangle(int n)
{
    vector<vector<long long>> pascal(n + 1);

    for (int i = 0; i <= n; ++i)
    {
        pascal[i].resize(i + 1);
        pascal[i][0] = pascal[i][i] = 1;

        for (int j = 1; j < i; ++j)
        {
            pascal[i][j] = pascal[i - 1][j - 1] + pascal[i - 1][j];
        }
    }

    return pascal;
}

int main()
{
    CLEAR_SCREEN;
    TwoLineVerticalSpace;

    auto triangle = pascalTriangle(6);
    for (auto &j : triangle)
    {
        for (auto &i : j)
        {
            cout << i << " ";
        }
        cout << ln;
    }

    TwoLineVerticalSpace;
    return 0;
}