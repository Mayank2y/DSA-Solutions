// CUTTING A ROD INTO SEGMENTS
// This code is not optimized (will give TLE) , we can optimize it using DP

// We have to find the max number of segments to cut a rod using x, y ,z length sengments;
// We have to find maximum of that

#include <iostream>
#include <limits.h>
using namespace std;

int solve(int n, int x, int y, int z)
{
    // Base case
    if(n==0) return 0;
    if(n<0) return INT_MIN;

    // Solve 1 case
    int ans1 = solve(n-x, x, y, z) + 1;     // 1 is added for the current rod, and for rest we call function
    int ans2 = solve(n-y, x, y, z) + 1;
    int ans3 = solve(n-z, x, y, z) + 1;

    int ans = max(ans1, max(ans2,ans3));
    return ans;

}

int main()
{
    int n = 17;
    int x = 5;
    int y = 2;
    int z = 2;

    // solve function = returns maximum number of segments
    int ans = solve(n, x, y, z); // it will give both answers valid and non-valid

    if (ans < 0)
        ans = 0;

    cout << "Answer is: " << ans << endl;

}