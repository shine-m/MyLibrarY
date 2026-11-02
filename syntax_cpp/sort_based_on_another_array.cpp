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

    // also known as permutation sort
    vector<int> originalArray = {3, 5, 2, 1, 2}, indices = {0, 1, 2, 3, 4};
    sort(indices.begin(), indices.end(), [&](int i, int j)
         { return originalArray[i] < originalArray[j]; });

    for (auto &i : originalArray)
    {
        cout << i << " ";
    }
    cout << ln;
    cout << "Indices \n";
    for (auto &i : indices)
    {
        cout << i << " ";
    }
    cout << ln;

    TwoLineVerticalSpace;
    return 0;
}