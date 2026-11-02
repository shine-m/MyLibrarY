inline string string_reverse(string s)
{

    string ret = "";
    for (int i = s.length() - 1; i >= 0; i--)
    {
        ret += s[i];
    }
    return ret;
}
template <typename t>
inline string integer_to_binary_string(t x)
{
    string s = "";
    while (x > 0)
    {
        s += (x % 2) + '0';
        x /= 2;
    }
    return string_reverse(s);
}