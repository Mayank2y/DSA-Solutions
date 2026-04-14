#include <iostream>
#include <limits.h>
#include <vector>
using namespace std;
// UNION OF TWO ARRAYS (ASSUMING DUPLICATE ELEMENT)

int main()
{
    int arr[] = {1, 3, 4, 5, 7, 9};
    int sizea = 6;
    int brr[] = {2, 4, 6, 7, 8};
    int sizeb = 5;
    vector<int> ans;

    // Outer loop arr vector
    for (int i = 0; i < sizea; i++)
    {
        int element = arr[i];
        
        for (int j = 0; j < sizeb; j++)
        {
            if (element == brr[j])
            {
                // mark
                brr[j] = INT_MIN;
            }
        }
    }

    // Push all elements of arr into the ans array
    for (int i = 0; i < sizea; i++)
    {
        ans.push_back(arr[i]);
    }

    // Push all unmarked elements of brr into the ans array
    for (int i = 0; i < sizeb; i++)
    {
        if (brr[i] != INT_MIN)
        {
            ans.push_back(brr[i]);
        }
    }

    cout << "Printing ans array: " << endl;
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }

    return 0;
}