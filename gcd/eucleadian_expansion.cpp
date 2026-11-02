#include <bits/stdc++.h>
using namespace std;

// Extended Euclid: returns gcd(a,b) and finds x,y such that ax + by = gcd
long long extended_gcd(long long a, long long b, long long &x, long long &y)
{
    x = 1;
    y = 0;
    long long x1 = 0, y1 = 1;
    long long a1 = a, b1 = b;

    while (b1)
    {
        long long q = a1 / b1;

        tie(x, x1) = make_tuple(x1, x - q * x1);
        tie(y, y1) = make_tuple(y1, y - q * y1);
        tie(a1, b1) = make_tuple(b1, a1 - q * b1);
    }

    return a1; // gcd
}

int main()
{
    long long a, b;
    cin >> a >> b;

    long long x, y;
    long long g = extended_gcd(a, b, x, y);

    // If gcd(a,b)=1, then ax + by = 1
    cout << "gcd = " << g << "\n";
    cout << "x = " << x << ", y = " << y << "\n";
    cout << "Check: a*x + b*y = " << a * x + b * y << "\n";

    return 0;
}
