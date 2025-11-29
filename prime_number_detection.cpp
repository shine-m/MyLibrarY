bool isprime(int x)
{

    for (int i = 2; (long long)i * i <= x; i++)
    {

        if (!(x % i))
            return 0;
    }
    return 1;
}