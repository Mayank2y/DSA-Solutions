#include<iostream>
using namespace std;

/*class animal{

};

int main()
{
     cout << "Size of empty class is : " << sizeof(animal) << endl;     // output = 1
    return 0;
}*/



class animal{
    int age;        // will take 4 bytes
    int weight;     // will take 4 bytes
    char ch;        // will take 1 byte  + 3 padding space - to allign the content as multiple of 4(biggest datatype)
};

int main()
{
     cout << "Size of empty class is : " << sizeof(animal) << endl;
    return 0;
}