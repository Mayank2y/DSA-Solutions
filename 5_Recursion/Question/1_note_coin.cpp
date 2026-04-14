// COIN CHANGE PROBLEM
/*
Making a big note using some types of coins that are infinite in amount

Method 1 = Starting from 0 and increasing to reach the target
    - with every step we will store every step count in a output variable and at last will take the minimum

Method 2 = Starting target from real target and decreasing it to 0
    - With every step we decrease out target as target left to acheive and return the step count
*/

// METHOD 1 (STARTING FROM 0 TO ACHEIVING TARGET)

#include <iostream>
#include <vector>
#include <limits.h>
using namespace std;

int solve(vector<int> &arr, int &target, int output)
{
    // Base case
    if (output == target)
        return 0; // No more steps required ( will return to the previous function as number of required step)
    if (output > target)
        return INT_MAX; // Invalid path

    int mini = INT_MAX;

    // Solve 1 case
    for (int i=0; i < arr.size(); i++)
    {

        int ans = solve(arr, target, output + arr[i]);     // by this line output is updated with each recursive step
        if (ans != INT_MAX)
        {
            mini = min(mini, ans + 1); // storing the step in mini variable
            // +1 for counting the current step with base case
            // base case se waapas aate time +1 add krte rahenge (as step count required to reach target)
        }
    }

    return mini;
}

int main()
{
    vector<int> arr{1, 2};
    int target = 5;
    int output = 0; // start from 0
    int ans = solve(arr, target, output);
    cout << "Min coins required: " << ans << endl;
    return 0;
}



// METHOD 2 (DECREASING THE TARGET WITH EACH STEP)

#include <iostream>
#include <vector>
#include <limits.h>
using namespace std;

int solve(vector<int> &arr, int target)
{
    // Base case
    if (target==0)
        return 0;               // No more steps needed
    if(target<0)
        return INT_MAX;         // Invalid path

    int mini = INT_MAX;

    // Solve 1 case
    for (int i=0; i < arr.size(); i++)
    {
        int ans = solve(arr, target-arr[i]);
        if(ans != INT_MAX){
            mini = min (mini , ans + 1);    // for counting previous plus current step = ans + 1
        }
    }

    return mini;

}

int main()
{
    vector<int> arr{1, 2};
    int target = 13;
    int ans = solve(arr, target);
    cout << "Min coins required: " << ans << endl;
    return 0;
}