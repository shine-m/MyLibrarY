#include <bits/stdc++.h>
using namespace std;
#define ln "\n"
typedef long long ll;
template <typename t, typename vectorr>
t partition(vectorr &v, t l, t r)
{

    // t x = v[r];
    t i = l - 1;
    for (t j = l; j < r; j++)
    {
        if (v[j] < v[r])
        {
            // i++;
            swap(v[++i], v[j]);
        }
    }
    swap(v[++i], v[r]);
    return i;
}

int main()
{
    cout << ln << ln;

    vector<int> v = {5, 3, 7, 1, 5, 12, 3, 5, 8, 3, 2, 9, 1, 4};
    cout << ("before partition\n");
    for (auto i : v)
    {
        cout << i << " ";
    }
    cout << ln;

    cout << "partitioned at index  ";

    cout << partition(v, 0, (int)v.size() - 1) << ln;
    // partition(vector,left_index,right_index);
    cout << "\nArray aftter partition \n";

    for (auto i : v)
    {
        cout << i << " ";
    }
    cout << ln;

    cout << ln << ln << ln;
    return 0;
}