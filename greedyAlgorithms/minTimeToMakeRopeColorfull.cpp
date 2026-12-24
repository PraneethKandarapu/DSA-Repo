#include <bits/stdc++.h>
using namespace std;

int minCost(string &colors, vector<int> &neededTime)
{
    int n = colors.length();
    int time = 0;
    int prevMax = 0;

    for (int i = 0; i < n; i++)
    {
        if (i > 0 && colors[i - 1] != colors[i])
            prevMax = 0;

        int curr = neededTime[i];
        time += min(curr, prevMax);
        prevMax = max(prevMax, curr);
    }
    return time;
}

int main()
{
    string colors = "abaac";
    vector<int> neededTime = {1, 2, 3, 4, 5};
    int res = minCost(colors, neededTime);
    cout << res << endl;
    return 0;
}