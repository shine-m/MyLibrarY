#include <bits/stdc++.h>
using namespace std;
#define ln "\n"
int main()
{
    cout << ln << ln;

    class a
    {
    public:
        int a;
    };
    a object;
    object.a = 24;
    cout << "Initially, value of object.a is \t" << object.a << ln;
    ;

    queue<a> q;
    q.push((object));
    cout << "Pushed object into the queue\n:";
    object.a = 10;
    cout << "After modifying value to 10 , object.a  =\t" << object.a << ln;

    cout << "but the pushed value onto queue is still, q.front() = \t" << q.front().a << ln;

    q.front().a = 3333;
    cout << object.a << ln;

    // so the decision is that, when an object is inside queue, any modification of it
    // outside queue will not get reflected on that pushed value

    cout << ln << ln << ln;
    return 0;
}