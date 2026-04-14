#include <iostream>
using namespace std;
// Reverse a string

int getLength(char name[])
{
    int len = 0;
    int i = 0;
    while (name[i] != '\0')
    {
        len++;
        i++;
    }
    return len;
}

void reverseString(char name[])
{                                  // array is passed by reference
    int start = 0;                 // first index
    int end = getLength(name) - 1; // last index
    while (start <= end)
    {                                 // run till start<=end
        swap(name[start], name[end]); // swap start and end index
        start++;                      // increment start pointer
        end--;                        // decrement end pointer
    }
}

int main()
{
    char name[100];
    cin >> name;
    cout << "Before reverse, name = " << name << endl;
    reverseString(name); // Array is passed by reference
    cout << "After reverse, name = " << name;
    return 0;
}