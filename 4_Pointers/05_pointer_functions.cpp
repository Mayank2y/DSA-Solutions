#include<iostream>
using namespace std;

void solve( int arr[]){
    cout << "Size inside solve function: " << sizeof(arr) << endl;
    cout << "arr: " << arr << endl;
    cout << "&arr: " << &arr << endl;   // output is different means, a new pointer is created
    arr[0] = 50;
}

void update(int* p){
    cout << "Address stored at p is: " << p << endl;
    cout << "Address of p is: " << &p << endl;
    *p = *p + 10;
}

int main()
{
    // int arr[10] = {1,2,3,4};
    // cout << "Size inside main function: " << sizeof(arr) << endl;

    // cout << "arr: " << arr << endl;
    // cout << "&arr: " << &arr << endl;

    // // Printing arr inside main
    // for (int i = 0; i < 10; i++)
    // {
    //     cout << arr[i] << " " ;
    // }
    // cout << endl;
    // cout << endl << endl  << "Now calling solve function" << endl;
    
    // solve(arr); 
    // // jab hum kisi function me arr pass krte hain to wo arr pass nahi hota, uska ek pointer pass hota hai
    // // using this pointer if we change something ,then it will change in actual array, that's why it is pass by reference

    // cout << "wapas main function me aa gye hain " << endl;
    // for (int i = 0; i < 10; i++)
    // {
    //     cout << arr[i] << " " ;
    // }
    // cout << endl;




    int a= 5;
    cout << "Address of a is: " << &a << endl;
    int* ptr = &a;
    cout << "Address stored at ptr is: " << ptr << endl;
    cout << "Address of ptr is: " << &ptr << endl;
    update(ptr);
    cout << "value of a is: " << a << endl;
    return 0;
}