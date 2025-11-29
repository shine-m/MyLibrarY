#include <bits/stdc++.h>
using namespace std;
#define swap(a, b) a = a + b - (b = a);
#define ln "\n"
#define where(condition, true_value, false_value) ((condition) ? true_value : false_value)
int main()
{
    system("cls");
    cout << ln << ln;

    vector<int> v = {3, 7, 4, 2, 4, 5, 2, 1};
    vector<int> maxv_from_right(v.size());
    maxv_from_right[v.size() - 1] = v[v.size() - 1];

    for (int i = v.size() - 2; i >= 0; i--)
    {
        maxv_from_right[i] = max(v[i], maxv_from_right[i + 1]);
    }
    for (auto i : maxv_from_right)
    {
        cout << i << " ";
    }
    cout << ln;

    cout << ln << ln << ln;
    return 0;
}