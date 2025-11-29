#include <bits/stdc++.h>
using namespace std;
#define ln "\n"
typedef long long ll;
#define loop(n) for (int i = 0; i < n; i++)

int max_sub_array(int l, int r, vector<int> &v)
{
    if (l == r)
        return v[l];
    int mid = (l + r) / 2;
    int ls = max_sub_array(l, mid, v);
    int rs = max_sub_array(mid + 1, r, v);
    int max_left_and_right = max(ls, rs);
    int mid_max = 0, temp_left = 0, temp_right = 0;

    int max_left = 0;
    for (int i = mid; i >= l; i--)
    {
        temp_left += v[i];
        if (temp_left > max_left)
            max_left = temp_left;
    }

    int max_right = 0;
    for (int i = mid + 1; i <= r; i++)
    {

        temp_right += v[i];
        if (temp_right > max_right)
            max_right = temp_right;
    }
    mid_max = max_left + max_right;
    return (max_left_and_right, mid_max);
}
int main()
{

    vector<int> v = {3, -2, 0, 4, -2, 1, 7, -8, 9, 3, -6, 12, -8, 9};
    int sum = max_sub_array(0, v.size() - 1, v);
    cout << sum << ln;
    return 0;
}
