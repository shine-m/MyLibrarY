#include <bits/stdc++.h>
using namespace std;
#define ln "\n"
typedef long long ll;
int partition(vector<int> &v, int l, int r)
{

    int x = v[r];
    int i = l - 1;
    for (int j = l; j < r; j++)
    {
        if (v[j] < x)
        {
            i++;
            swap(v[i], v[j]);
        }
    }
    swap(v[++i], v[r]);
    return i;
}

void quicksort(vector<int> &v, int l, int r)
{

    if (l < r)
    {
        int i = partition(v, l, r);
        quicksort(v, l, i - 1);
        quicksort(v, i + 1, r);
    }
}
int main()
{
    cout << ln << ln;

    vector<int> v = {5, 3, 7, 1, 5, 12, 3, 5, 8, 3, 2, 9, 1, 4};
    // following 2 are for worst case
    //  vector<int> v = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12};
    //  vector<int> v = {12, 11, 10, 9, 8, 7, 6, 5, 4, 3, 2, 1};
    //  cout << partition(v, 0, v.size() - 1) << ln;
    quicksort(v, 0, v.size() - 1);
    for (auto i : v)
    {
        cout << i << " ";
    }
    cout << ln;
    cout << ln << ln << ln;
    return 0;
}