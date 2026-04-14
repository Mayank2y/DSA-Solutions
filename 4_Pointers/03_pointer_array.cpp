#include <iostream>
using namespace std;

int main()
{
    // int arr[4] = {12, 44, 16, 18};

    // cout << arr << endl;     // arr is the pointer to the first location of array
    // cout << arr[0] << endl;
    // cout << &arr << endl;
    // cout << &arr[0] << endl;

    // int *p = arr;
    // cout << p << endl;
    // cout << &p << endl;

    // cout << *arr << endl;    // *arr = *(arr + 0) = arr[0]
    // cout << arr[0] << endl;
    // cout << *arr + 1 << endl;
    // cout << *(arr) + 1 << endl;
    // cout << *(arr + 1) << endl;
    // cout << arr[1] << endl;
    // cout << *(arr + 2) << endl;
    // cout << arr[2] << endl;
    // cout << *(arr + 3) << endl;
    // cout << arr[3] << endl;

    // int i = 0;
    // cout << arr[i] << endl;
    // cout << i[arr] << endl;
    // cout << *(arr + i) << endl;
    // cout << *(i + arr) << endl;

    // arr = arr + 2;       // we can't do this because we can't change symbol table's value

    // int* p = arr;
    // cout << p << endl;
    // p = p + 2;          // we can use this method to access any subpart of array
    // cout << p << endl;

    int arr[10];
    cout << sizeof(arr) << endl;     // 10*4 = 40

    int* p = arr;
    cout << sizeof(p);      // size will be 4 (integer datatype)

    
    return 0;
}