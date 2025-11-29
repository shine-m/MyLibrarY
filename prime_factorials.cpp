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

vector<vector<int>> primeFactorsOfCompositeNumbers(int n)
{
    vector<vector<int>> factors(n + 1);

    for (int i = 2; i <= n; i++)
    {

        if (factors[i].empty())
        {
            for (int j = 2 * i; j <= n; j += i)
            {
                factors[j].push_back(i);
            }
        }
    }
    return factors;
}
int main()
{
    CLEAR_SCREEN;
    TwoLineVerticalSpace;

    int n = 1e2; // prime factorials of numbers up to 10^5

    int k = 0;
    for (auto &j : primeFactorsOfCompositeNumbers(n))
    {
        cout << k++ << " -> ";
        for (auto &i : j)
        {
            cout << i << " ";
        }
        cout << ln;
    }

    TwoLineVerticalSpace;
    return 0;
}