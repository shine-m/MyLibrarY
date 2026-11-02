
vector<int> originalArray = {3, 5, 2, 1, 2}, indices = {0, 1, 2, 3, 4};
sort(indices.begin(), indices.end(), [&](int i, int j)
     { return originalArray[i] < originalArray[j]; });