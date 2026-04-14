#include <iostream>
using namespace std;
// SWAP FUNCTION

// METHOD 1 (USING TEMP VARIABLE)

// void swap(int &a , int &b)
// {
//     int temp=a;
//     a=b;
//     b=temp;
// }

// int main()
// {
//     int a, b;
//     cout<<"Enter a: "<<endl;
//     cin>>a;
//     cout<<"Enter b: "<<endl;
//     cin>>b;
//     swap(a,b);
//     cout<<"The a is : "<< a<<endl;
//     cout<<"The b is : "<< b<<endl;
//     return 0;
// }

// METHOD 2 (USING XOR OPERATION)

// void swap(int &a , int &b)
// {
//     a=a^b;
//     b=a^b;
//     a=a^b;
// }

// int main()
// {
//     int a, b;
//     cout<<"Enter a: "<<endl;
//     cin>>a;
//     cout<<"Enter b: "<<endl;
//     cin>>b;
//     swap(a,b);
//     cout<<"The a is : "<< a<<endl;
//     cout<<"The b is : "<< b<<endl;
//     return 0;
// }

// METHOD 3 (USING ARITHMETIC OPERATION)

void swap(int &a, int &b)
{
    a = a + b;
    b = a - b;
    a = a - b;
}

int main()
{
    int a, b;
    cout << "Enter a: " << endl;
    cin >> a;
    cout << "Enter b: " << endl;
    cin >> b;
    swap(a, b);
    cout << "The a is : " << a << endl;
    cout << "The b is : " << b << endl;
    return 0;
}