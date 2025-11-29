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
        int random = rand() % (r - l);
        swap(v[l + random], v[r]);
        int i = partition(v, l, r);
        quicksort(v, l, i - 1);
        quicksort(v, i + 1, r);
    }
}
int main()
{
    srand(time(0));
    cout << ln << ln;

    vector<int> v = {5, 3, 7, 1, 5, 12, 3, 5, 8, 3, 2, 9, 1, 4};
    // cout << partition(v, 0, v.size() - 1) << ln;
    quicksort(v, 0, v.size() - 1);
    for (auto i : v)
    {
        cout << i << " ";
    }
    cout << ln;

    cout << ln << ln << ln;
    return 0;
}