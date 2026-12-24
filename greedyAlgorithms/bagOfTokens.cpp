#include <bits/stdc++.h>
using namespace std;

int bagOfTokens(vector<int> &tokens, int power)
{
    int n = tokens.size();
    int maxScore = 0;
    int score = 0;

    sort(tokens.begin(), tokens.end());

    int i = 0, j = n - 1;
    while (i <= j)
    {
        if (power >= tokens[i])
        {
            power -= tokens[i];
            score++;
            i++;
            maxScore = max(maxScore, score);
        }
        else if (score >= 1)
        {
            power += tokens[j];
            score--;
            j--;
        }
        else
            return maxScore;
    }
    return maxScore;
}

int main()
{
    vector<int> tokens = {100, 200, 300, 400};
    int power = 200;
    int maxScore = bagOfTokens(tokens, power);
    cout << maxScore << endl;
    return 0;
}