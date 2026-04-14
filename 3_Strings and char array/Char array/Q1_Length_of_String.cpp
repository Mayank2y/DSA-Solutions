// Length of String
#include <iostream>
#include <string.h>
using namespace std;

int getLength(char name[])
{
    int length = 0;
    int i = 0;
    while (name[i] != '\0')
    {
        length++;
        i++;
    }
    return length;
}

int main()
{
    char name[70];
    cout << "Enter name: " << endl;
    cin.getline(name, 70);
    cout << "length is: " << getLength(name) << endl;
    cout << "length is: " << strlen(name) << endl; // predefined function -  "strlen(arr)"
    return 0;
}