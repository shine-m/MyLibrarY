// unordered_set stores vlaues in hash so access time is o(1) and find time is 0(1)in average . to define a unordered set of your own type , you  need to define equality coparison function and hash function for that particular type ( struct or class)

// unordered _set of pointer does not require any custom hash function or equality function  because that has already been defined inside of the std library

#include <bits/stdc++.h>
using namespace std;

struct Point
{
    int x, y;

    bool operator==(const Point &other) const
    {
        return x == other.x && y == other.y;
    }
};

struct PointHash
{
    size_t operator()(const Point &p) const noexcept
    {
        return hash<int>()(p.x) ^ (hash<int>()(p.y) << 1);
    }
};

int main()
{
    unordered_set<Point, PointHash> s;

    s.insert({1, 2});
    s.insert({3, 4});
    s.insert({1, 2}); // duplicate -> won't be inserted

    cout << s.size() << "\n"; // prints 2
}
