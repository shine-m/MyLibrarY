#include <bits/stdc++.h>
using namespace std;
#define swap(a, b) a = a + b - (b = a);
#define ln "\n"
#define where(condition, true_value, false_value) ((condition) ? true_value : false_value)
int main()
{
    system("cls");
    cout << ln << ln;

    vector<int> v = {3, -1, 2, -4, -1, -5, 6, 4, 1, -3, 5, -6, 8};
    int starting_index = 0, ending_index = 0;
    int current_sum = 0, max_sum = INT_MIN;
    for (int i = 0; i < v.size(); i++)
    {
        current_sum += v[i];
        max_sum = max(max_sum, current_sum);
        current_sum = where(current_sum < 0, 0, current_sum);
    }

    cout << current_sum << ln;

    cout << ln << ln << ln;
    return 0;
}