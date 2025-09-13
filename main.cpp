#include <iostream>      // for input/output (cin, cout)
#include <vector>        // for std::vector
#include <map>           // for std::map
#include <unordered_map> // for std::unordered_map
#include <set>           // for std::set, std::multiset
#include <unordered_set> // for std::unordered_set
#include <queue>         // for std::queue, std::priority_queue
#include <stack>         // for std::stack
#include <algorithm>     // for sort, max, min, lower_bound, upper_bound
#include <cmath>         // for pow, sqrt, abs, log, sin, cos, etc.
#include <climits>       // for INT_MAX, INT_MIN
#include <cstring>       // for memset
using namespace std;

// void dfs(int node, int par, unordered_map<int, vector<int>> &mp, vector<int> &vis)
// {
//     for (auto i : mp[node])
//     {
//         if (i == par)
//         {
//             continue;
//         }
//         vis[i] = vis[node] + 1;
//         dfs(i, node, mp, vis);
//     }
// }
class Solution
{
public:
    bool isValidSudoku(vector<vector<char>> &b)
    {
        for (int i = 0; i < 9; i++)
        {
            vector<int> v(10, 0);
            for (int j = 0; j < 9; j++)
            {
                if (b[i][j] >= '0' && b[i][j] <= '9')
                {
                    v[b[i][j] - '0']++;
                    if (v[b[i][j] - '0'] > 1)
                    {
                        return false;
                    }
                }
            }
        }
        for (int i = 0; i < 9; i++)
        {
            vector<int> v(10, 0);
            for (int j = 0; j < 9; j++)
            {
                if (b[j][i] >= '0' && b[j][i] <= '9')
                {
                    v[b[j][i] - '0']++;
                    if (v[b[j][i] - '0'] > 1)
                    {
                        return false;
                    }
                }
            }
        }
        vector<pair<int, int>> v = {{0, 0}, {0, 3}, {0, 6}, {3, 0}, {3, 3}, {3, 6}, {6, 0}, {6, 3}, {6, 6}};
        for (int i = 0; i < v.size(); i++)
        {
            vector<int> v1(10, 0);
            int x = v[i].first;
            int y = v[i].second;
            for (int j = x; j < (x + 3); j++)
            {
                for (int k = y; k < (y + 3); k++)
                {
                    if (b[j][k] >= '0' && b[j][k] <= '9')
                    {
                        v1[b[j][k] - '0']++;
                        if (v1[b[j][k] - '0'] > 1)
                        {
                            return false;
                        }
                    }
                }
            }
        }

        return true
    }
};

int main()
{

    return 0;
}