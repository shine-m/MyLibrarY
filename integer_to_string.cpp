string itos(int i)
{
    string s;
    while (i > 0)
    {
        s = (char)(i % 10 + 48) + s;
        i /= 10;
    }
    return s;
}