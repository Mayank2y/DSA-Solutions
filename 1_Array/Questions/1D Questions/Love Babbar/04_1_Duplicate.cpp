#include <iostream>
#include <vector>
using namespace std;
// FINDING DUPLICATE ELEMENT

// Given size of array = N+1;   (Due to repetition one element is extra)
// a[i] belongs to [1,N];


// METHOD 1 (NEGATIVE MARKING METHOD)

int findDuplicate(vector<int> a)
{
    int ans;
    for (int i=0; i<a.size(); i++)
    {
        int index = abs(a[i]);
        // If already marked
        if (a[index] < 0)
        {
            ans = index;
        }
        
        // Mark the visited elements
        a[index] *= -1;

    }
    return ans;
}

int main()
{
    vector<int> a{1, 2, 8, 5, 7, 5, 3, 4};
    int ans = findDuplicate(a);
    cout << ans;
    return 0;
}

// METHOD 2 (POSITIONING METHOD) - IGNORE THIS METHOD

// int findDuplicate(vector<int> &nums)
// {
//     while(nums[0]!=nums[nums[0]])
//     {
//         swap(nums[0], nums[nums[0]]);
//     }
//     return nums[0];
// }

// int main()
// {
//     vector<int> nums{1, 2, 8, 5, 7, 5, 3, 4};
//     int ans=findDuplicate(nums);
//     cout<<ans;
//     return 0;
// }



// LAST METHOD (IGNORE THIS ONE TOO)

// // Duplicate element ko find krne k liye hum aaray k saare n elements ko n-1 elements wale usi array se XOR karwa denge
// int findDuplicate(vector<int> a)
// {
//     int ans = 0;
//     // XORing all array elements
//     for (int i = 0; i < a.size(); i++)
//     {
//         ans = ans ^ a[i];
//     }

//     // XOR[1,n-1]
//     for (int i = 1; i < a.size(); i++)
//     {
//         ans = ans ^ i;
//     }
//     return ans;
// }

// int main()
// {
//     vector<int> a{1, 2, 8, 5, 7, 5, 3, 4};
//     int ans = findDuplicate(a);
//     cout << ans;
//     return 0;
// }