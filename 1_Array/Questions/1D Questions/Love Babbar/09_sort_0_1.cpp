#include <iostream>
#include <vector>
using namespace std;
// SORT 0 AND 1

// TWO POINTER APPROACH

int main()
{
    vector<int> arr{0, 1, 0, 1, 1, 0, 1, 0, 1, 1};
    int s = 0;
    int e = arr.size() - 1;
    while (s < e)
    {
        if (arr[s] == 0)
        {
            s++;
        }

        // swap from right
        if (arr[e] == 1)
        {
            e--;
        }

        if (arr[s] == 1 && arr[e] == 0)
        {
            swap(arr[s], arr[e]);
            s++;
            e--;
        }
    }

    // Print
    for (auto value : arr)
    {
        cout << value << " ";
    }

    return 0;
}

// THREE POINTER APPROACH

// int main()
// {
//     vector<int> arr{0, 1, 0, 1, 1, 0, 1, 0, 1, 1};
//     int s = 0;
//     int i = 0;
//     int e = arr.size() - 1;
//     while (s<e)
//     {
//         // swap from left
//         if (arr[i] == 0)
//         {
//             swap(arr[s], arr[i]);
//             i++;
//             s++;
//         }

//         // swap from right
//         if (arr[i] == 1)
//         {
//             swap(arr[e], arr[i]);
//             e--;
//         }
//     }

//     // Print
//     for (auto value:arr)
//     {
//         cout<<value<<" ";
//     }

//     return 0;
// }