auto mod_pow(auto base, auto exp, auto mod)
{
    auto result = 1 % mod;
    base %= mod;
    while (exp > 0)
    {
        if (exp & 1)
            result = (__int128)result * base % mod; // safe multiply
        base = (__int128)base * base % mod;
        exp >>= 1;
    }
    return result;
}