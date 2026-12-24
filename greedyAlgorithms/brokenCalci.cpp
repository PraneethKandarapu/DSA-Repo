#include <bits/stdc++.h>
using namespace std;

int brokenCalci(int startVal, int target)
{
    if (startVal >= target)
        return startVal - target;

    if (target % 2 == 0)
        return 1 + brokenCalci(startVal, target / 2);
    else
        return 1 + brokenCalci(startVal, target + 1);
}

int main()
{
    int startVal = 2;
    int target = 3;
    int minOps = brokenCalci(startVal, target);

    cout << minOps << endl;
    return 0;
}
