

vector<bool> checker_table(1e5 + 2, true); // replace 1e5 with any number upto which you want to calculate primes

checker_table[0] = checker_table[1] = false; // 0 and 1 are not primes

for (int i = 2; i * i < (int)checker_table.size(); i++)
{
    if (checker_table[i]) // if i is still marked as prime
    {
        for (int j = i * i; j < (int)checker_table.size(); j += i)
        {
            checker_table[j] = false; // mark multiples of i as composite
        }
    }
}

vector<int> primes; // prime will contain all the primes up to 1e5+1
for (int i = 2; i < checker_table.size(); i++)
    // checker_table[i] == 1 ? primes.push_back(i) : void();
    if (checker_table[i] == 1)
        primes.push_back(i);
