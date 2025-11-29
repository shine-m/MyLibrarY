#include <bits/stdc++.h>
using namespace std;

// Returns index of target in sorted array, or -1 if not found
int binary_search_custom(const vector<int> &arr, int target)
{
    int low = 0, high = (int)arr.size() - 1;

    while (low <= high)
    {
        int mid = (low + high) / 2; // avoid overflow
        if (arr[mid] == target)
            return mid;
        else if (arr[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1; // not found
}

int main()
{
    vector<int> arr = {1, 3, 5, 7, 9, 11, 13};
    int target = 7;

    int index = binary_search_custom(arr, target);
    if (index != -1)
        cout << "Found at index " << index << "\n";
    else
        cout << "Not found\n";

    return 0;
}
