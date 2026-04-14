#include <iostream>
using namespace std;
// EXTREME PRINT OF AN ARRAY

int main()
{
    int arr[8] = {10, 20, 30, 40, 50, 60, 70, 80};
    int size = 8;

    int start = 0;
    int end = size - 1;

    while (start <= end)
    {

        if (start == end) // odd size k case me last time me start aur end same aa jaenge
            cout << arr[start] << " ";

        else // even size me same nahi honge
        {
            cout << arr[start] << " ";
            cout << arr[end] << " ";
        }
        start++;
        end--;
    }
    return 0;
}