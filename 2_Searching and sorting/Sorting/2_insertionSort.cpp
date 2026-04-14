#include <iostream>
#include <vector>
using namespace std;
// INSERTION SORT

void insertionsort(vector<int> &arr)
{
    int n = arr.size();
    for (int i = 1; i < n; i++) // as 0th index is assumed to be sorted
    {
        int temp = arr[i];
        int j = i - 1;
        for (; j >= 0; j--)
        {
            if (arr[j] > temp)
            {
                arr[j+1] = arr[j]; // right shifting
            }
            else
            {
                break; // ruk jao
            }
        }
        arr[j + 1] = temp;
    }
}

// void insertionsort(vector<int> &arr)
// {
//     int n = arr.size();
//     int i = 1;
//     while ( i < n ) // as 0th index is assumed to be sorted
//     {
//         int temp = arr[i];
//         int j = i - 1;
//         while (j >= 0)
//         {
//             if (arr[j] > temp)
//             {
//                 arr[j+1] = arr[j]; // right shifting
//             }
//             else
//             {
//                 break; // ruk jao
//             }
//             j--;
//         }
//         arr[j + 1] = temp;
//         i++;
//     }
// }


int main()
{
    vector<int> arr{2, 5, 6, 4, 8, 9, 27};
    insertionsort(arr);
    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}