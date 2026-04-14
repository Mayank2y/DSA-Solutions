#include <iostream>
#include <vector>
using namespace std;
// SORT 0 , 1 AND 2

// METHOD  1 - Sorting the array with stl function


// // METHOD 2 (COUNTING METHOD)

// void sort0s1sand2s(vector<int> &nums)
// {
//     int zeroCount = 0;
//     int oneCount = 0;
//     int twoCount = 0;
//     for (int i = 0; i < nums.size(); i++)
//     {
//         if (nums[i] == 0)
//             zeroCount++; // Storing count of 0
//         else if (nums[i] == 1)
//             oneCount++; // Storing count of 1
//         else if (nums[i] == 2)
//         {
//             twoCount++; // Storing count of 2
//         }
//     }

//     int i = 0;
//     while (zeroCount--)      //(type until zerocount decreased to 0)
//     {
//         nums[i] = 0; // Adding 0s to the array
//         i++;
//     }
//     while (oneCount--)       //(type until onecount decreased to 0)
//     {
//         nums[i] = 1; // Adding 1s to the array
//         i++;
//     }
//     while (twoCount--)       //(type until twocount decreased to 0)
//     {
//         nums[i] = 2; // Adding 2s to the array
//         i++;
//     }
// }

// int main()
// {
//     vector<int> arr{2, 0, 2, 1, 1, 0};
//     sort0s1sand2s(arr);
//     for (int i = 0; i < arr.size(); i++)
//     {
//         cout << arr[i] << " ";
//     }
//     return 0;
// }

// METHOD 2 (THREE POINTER APPROACH)

void sort(vector<int> &arr)
{
    int start = 0;
    int i = 0;
    int end = arr.size() - 1;
    while (i <= end)
    {
        // FOR 1
        if (arr[i] == 0)
        {
            swap(arr[i], arr[start]);
            i++;
            start++;
        }

        // FOR 1
        else if (arr[i] == 1)
        {
            i++;
        }

        // FOR 2
        else if (arr[i] == 2)
        {
            swap(arr[i], arr[end]);
            end--;
        }
    }
}

int main()
{
    vector<int> arr{1, 1, 0, 2, 0, 1, 2, 0, 1};
    sort(arr);

    // Print
    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}