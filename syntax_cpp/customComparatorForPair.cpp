// To search by the first element only.................

vector<pair<int, int>> v;
v.sort(v.begin(), v.end());
auto it = upper_bound(v.begin(), v.end(), boundary_value, [](const int b, const pair<int, int> &a)
                      { return a.first < b; });

////// search by pair value

vector<pair<int, int>> v;
v.sort(v.begin(), v.end());
auto it = upper_bound(v.begin(), v.end(), boundary_value, [](const auto &a, const pair<int, int> &b)
                      {
                        if(a.first == b.first)
                            return a.second < b.second;
                        return a.first < b.first; });