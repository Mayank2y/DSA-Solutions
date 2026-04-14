#include <iostream>
#include <vector>
using namespace std;
// PAIR SUM ( 2 SUM )

// METHOD 1 (BRUTE FORCE METHOD)
int main()
{

    vector<int> arr{10, 20, 40, 60, 70};
    int sum = 80;

    // Print all pairs
    // outer loop will traverse for each element
    for (int i = 0; i < arr.size(); i++)
    {
        // for every element traversal will be done on rest all next elements.
        for (int j = i+1; j<arr.size(); j++) // loop will start from next to i
        {
            if (arr[i]+arr[j]==sum)
            {
                cout << "(" << arr[i] << "," << arr[j] << ")" << endl;
            }
        }
    }

    // FOR RETURNING ANS
    // for (int i = 0; i < arr.size(); i++)
    // {
    //     vector<int>ans;
    //     // for every element traversal will be done on rest all next elements.
    //     for (int j = i + 1; j < arr.size(); j++) // loop will start from next to i
    //     {
    //         if (arr[i] + arr[j] == sum)
    //         {
    //             ans.push_back(i+1);
    //             ans.push_back(j+1);
    //             break;
    //         }
    //     }
    // }

    return 0;
}