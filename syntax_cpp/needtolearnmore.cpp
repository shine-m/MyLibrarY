// by reference of the surroundings
vector<int> B = {40, 10, 30};
vector<int> ordB = {0, 1, 2};

sort(ordB.begin(), ordB.end(), [&](int i, int j)
     { return B[i] < B[j]; });

// copying
sort(ordB.begin(), ordB.end(), [B](int i, int j)
     { return B[i] < B[j]; });
