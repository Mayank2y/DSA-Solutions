#include <iostream>
using namespace std;
// MISSING ELEMENTS FROM AN ARRAY WITH DUPLICATE
// 1 BASED INDEXING IS TO BE USED

// METHOD-1 (NEGATIVE MARKING METHOD)

void findmissing(int a[], int n)
{
    //visited method
    for (int i = 0; i < n; i++)
    {
        int index=abs(a[i]);
        if (a[index-1]>0)
            a[index-1]*=-1;
    }

    // all +ve indexes are missing
    for (int i = 0; i < n; i++)
    {
        if (a[i]>0)
           cout<<i+1<<" ";
    }

}

int main()
{
    int n;
    int a[]={1,3,5,3,4};
    n=sizeof(a)/sizeof(a[0]);
    findmissing(a,n);
    return 0;
}


// METHOD-2 (SORTING+SWAPPING METHOD)- IGNORE THIS METHOD
// void findmissing(int a[], int n)
// {
//     int i = 0;
//     while (i < n)
//     {
//         int index = a[i] - 1;
//         if (a[i] != a[index])
//         {
//             swap(a[i], a[index]);
//         }
//         else
//         {
//             i++;
//         }
//     }

//     cout << "Sorted array is as follows: " << endl;
//     for (int i = 0; i < n; i++)
//     {
//         cout << a[i] << " ";
//     }
//     cout << endl;

//     cout << "The missing element is: " << endl;
//     for (int i = 0; i < n; i++)
//     {
//         if (a[i] != i + 1)
//         {
//             cout << i + 1 << " ";
//         }
//     }
// }

int main()
{
    int n;
    int a[] = {1, 3, 5, 3, 4};
    n = sizeof(a) / sizeof(a[0]);
    findmissing(a, n);
    return 0;
}