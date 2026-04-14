#include <iostream>
#include <vector>
#include <limits.h>
using namespace std;
// INTERSECTION OF TWO ARRAYS

int main()
{
    vector<int> arr{1, 2, 3, 3, 4, 6, 8};
    vector<int> brr{3, 3, 4, 9, 10};
    vector<int> ans;

    // Outer loop arr vector
    for (int i = 0; i < arr.size(); i++)
    { 
        // for every arr[i] , run loop on brr
        for (int j = 0; j < brr.size(); j++)
        {
            if (arr[i] == brr[j])
            {
                // mark
                brr[j] = INT_MIN; // marking because of repetetive elements
                ans.push_back(arr[i]);
            }
        }
    }
    // Printing answer
    cout << "Printing the resultant array: ";
    for (auto value : ans)
    {
        cout << value << " ";
    }

    return 0;
}