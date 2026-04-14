#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
// AGGRESSIVE COWS
/*
You are given:
n stalls (positions on a number line)
k cows
Each stall has a position.

Rules:
One cow per stall
Place all cows in stalls
Maximize the minimum distance between any two cows
*/

bool isPossible(vector<int> stalls, int n, int k, int mid)
{
    int cowscount = 1;
    int lastPos = stalls[0];

    for (int i=1; i<n; i++)             // start from 1st to last index to compare with 0th index
    {
        if (stalls[i]-lastPos >= mid)   // hame 1st index aur 0th index k beech k comparison se start krna hai
        {
            cowscount++;
            lastPos = stalls[i];        // one more cow has been placed
        }
        if (cowscount == k)             // means saari cows place ho chuki (cows extra nahi bachi, sb aa skti hain itne door pe)
            return true;
    }
    return false;
}


int solve(vector<int> stalls, int n, int k)
{
    sort(stalls.begin(), stalls.end());   // if not sorted
    int s = 0;
    int e = stalls[n - 1] - stalls[0];
    int mid;
    int ans = -1;
    while (s <= e)
    {
        mid = s + (e - s) / 2;
        if (isPossible(stalls, n, k, mid)) // If it is possible solution
        {
            ans = mid;   // store the solution
            s = mid + 1; // search in right
        }
        else
        {
            e = mid - 1; // search in left
        }
    }
    return ans;
}

int main()
{
    vector<int> stalls{1, 2, 4, 8, 9};
    int n = stalls.size(); // Number of stalls
    int k = 3;             // Number of cows
    int ans = solve(stalls, n, k);
    cout << ans;
    return 0;
}