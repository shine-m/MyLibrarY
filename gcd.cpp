template <typename t>
t gcd(t a, t b)
{
    if (a < b)
        swap(a, b);
    if (a % b)
        return gcd(b, a % b);
    return b;
}
