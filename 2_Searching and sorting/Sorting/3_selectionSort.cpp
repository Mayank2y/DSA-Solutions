#include <iostream>
#include <vector>
using namespace std;

// SELECTION SORT

void selectionsort(vector<int> &arr)
{
    int n = arr.size();
    for (int i = 0; i < n - 1; i++)         // 0 to (n-2) = total (n-1) rounds
    {
        for (int j = i + 1; j < n; j++)     // 1 to (n-1) = total (n-1) rounds
        {
            if (arr[j] < arr[i])
            {
                swap(arr[i], arr[j]);
            }
        }
    }
}



// void selectionsort(vector<int> &arr)
// {
//     int n = arr.size();
//     int i = 0;
//     while (i < n - 1)
//     {
//         int min = i; // First element ko hi minimum maan liya
//         int j = i + 1;
//         while (j < n)
//         {
//             if (arr[j] < arr[min])
//             {
//                 min = j; // minimum ko update kr diya
//             }
//             j++;
//         }
//         swap(arr[min], arr[i]); // ith element  ko minimum se swap kr diya
//         i++;
//     }
// }


// void selectionsort(vector<int> &arr)
// {
//     int n = arr.size();
//     for (int i = 0; i < n - 1; i++)
//     {
//         int min = i; // First element ko hi minimum maan liya
//         for (int j = i + 1; j < n; j++)
//         {
//             if (arr[j] < arr[min])
//             {
//                 min = j; // minimum ko update kr diya
//             }
//         }
//         swap(arr[min], arr[i]); // ith element  ko minimum se swap kr diya
//     }
// }


int main()
{
    vector<int> arr{2, 5, 6, 9, 8, 3};
    selectionsort(arr);
    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}