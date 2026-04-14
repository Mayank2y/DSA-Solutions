#include <iostream>
#include <vector>
using namespace std;
// BUBBLE SORT

void bubblesort(vector<int> &arr)
{
    int n = arr.size();
    for (int i = 0; i < n - 1; i++)    // 0 to (n-2)                      // for round 1 to n-1
    {
        bool swapped = false;
        for (int j = 0; j < n - 1; j++)         // 0 to (n-1)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }
        if (swapped = false) // already sorted
            break;
    }
}



// void bubblesort(vector<int> &arr)
// {
//     int n = arr.size();
//     int i = 0;
//     while ( i < n - 1 ) // for round 1 to n-1
//     {
//         bool swapped = false;
//         int j = 0;
//         while ( j < n - 1 )
//         {
//             if (arr[j] > arr[j + 1])
//             {
//                 swap(arr[j], arr[j + 1]);
//                 swapped = true;
//             }
//             j++;
//         }
//         if (swapped = false) // already sorted
//             break;
//     i++;
//     }
// }



int main()
{
    vector<int> arr{2, 5, 6, 4, 8, 9, 27};
    bubblesort(arr);
    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}