int toInt(const string &s)
{
    int val = 0;
    for (char c : s)
    {
        val = (val << 1) | (c - '0');
    }
    return val;
}
