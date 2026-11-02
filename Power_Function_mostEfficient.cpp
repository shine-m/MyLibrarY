long long power(long long base, long long exp)
{
    long long result = 1;
    while (exp > 0)
    {
        if (exp & 1)
            result *= base; // multiply when the lowest bit is 1
        exp >>= 1;          // divide exponent by 2
        if (exp)            // this line prevents invalid overflow
            base *= base;
    }
    return result;
}
