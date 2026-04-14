#include <iostream>
using namespace std;
// MOVE ALL NEGATIVE ELEMENTS LEFT SIDE OF THE ARRAY

void moveneg(int a[], int n)
{
    // Dutch National Flag Algo( 2 Pointers approach)
    int l = 0;
    int h = n - 1;
    while (l <= h)
    {
        if (a[l] < 0)
        {
            l++;
        }
        else if (a[h] > 0)
        {
            h--;
        }
        else
        {
            swap(a[l], a[h]);
        }
    }
}

int main()
{
    int a[] = {1, 2, -3, 4, -5, 6};
    int n = sizeof(a) / sizeof(a[0]); // we can use sizeof(int) int the place of a[o]
    moveneg(a, n);
    for (auto value : a)
    {
        cout << value << " ";
    }

    return 0;
}