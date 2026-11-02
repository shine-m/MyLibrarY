const long long MOD = 998244353;
const int MAXN = 1000000;

long long fact[MAXN + 1];

void precompute_factorial()
{
    fact[0] = 1;
    for (int i = 1; i <= MAXN; i++)
        fact[i] = fact[i - 1] * i % MOD;
}

long long nPr_mod(int n, int r)
{
    if (r > n || r < 0)
        return 0;
    long long npr = n;
    for (int i = 1; i < r; i++)
    {
        npr = npr * (--n) % MOD;
    }
}
