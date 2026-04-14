#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
/*
You are given:
piles[] → number of bananas in each pile
H → total hours available

Koko:
Eats K bananas per hour
In one hour, she can eat from only one pile
If pile has less than K bananas, she eats all and stops
🎯 Goal: Find the minimum integer K such that Koko can finish all bananas within H hours.
*/

int get_max_value(vector<int> &piles)
{
    return *max_element(piles.begin(), piles.end());
}

bool isPossible(vector<int> piles, int n, int m, int mid)
{
    int hour = 0;
    if (mid == 0)
        return false;
    for (int i = 0; i < n; i++) // for n number of piles
    {
        if (piles[i] <= mid)
        {
            hour += 1;
        }
        else if (piles[i] > mid && piles[i] % mid == 0)     // if mid is exactly multiple of piles size
        {
            hour += piles[i] / mid;
        }
        else
        {
            hour += piles[i] / mid + 1;
        }
        if (hour > m)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    vector<int> piles{30, 11, 23, 4, 20};
    int hour = 5;
    int n = piles.size(); // total piles
    int s = 0;
    int e = get_max_value(piles);
    int mid;
    int ans = -1;
    while (s <= e)
    {
        mid = s + (e - s) / 2;
        if (isPossible(piles, n, hour, mid)) // If it is possible solution
        {
            ans = mid;   // store the solution
            e = mid - 1; // search in left for minimum solution
        }
        else
        {
            s = mid + 1; // search in right
        }
    }
    return ans;
}