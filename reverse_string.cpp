inline string string_reverse(string s)
{

    string ret = "";
    for (int i = s.length() - 1; i >= 0; i--)
    {
        ret += s[i];
    }
    return ret;
}