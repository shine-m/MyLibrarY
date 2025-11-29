#include <bits/stdc++.h>
using namespace std;
#define ln "\n"
typedef long long ll;
int main()
{
    cout << ln << ln;

    vector<int> v = {5, 3, 4, 2, 1, 3, 0, 4, 7, 6, 4, 3, 21, -1};

    int minn, maxx;
    v.size() & 1 ? (minn = maxx = v[0]) : (minn = min(v[0], v[1]), maxx = max(v[0], v[1]));

    for (int i = (v.size() & 1) ? 1 : 2; i < v.size() - 1; i += 2)
    {

        if (v[i] > v[i + 1])
        {
            maxx = max(v[i], maxx);
            minn = min(v[i + 1], minn);
        }
        else
        {
            maxx = max(v[i + 1], maxx);
            minn = min(v[i], minn);
        }
    }

    cout << "min\t" << minn << "\t max\t" << maxx << ln;

    cout
        << ln
        << ln
        << ln;
    return 0;
}