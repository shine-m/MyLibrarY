template <typename t>
inline string integer_to_binary_string(t x)
{
    string s = "";
    while (x > 0)
    {
        s += (x % 2) + 48;
        x /= 2;
    }
    return string_reverse(s);
}