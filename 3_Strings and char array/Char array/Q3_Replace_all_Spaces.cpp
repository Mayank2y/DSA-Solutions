#include <iostream>
#include <string.h>
using namespace std;

void replace(char sentence[])
{
    int size = strlen(sentence);
    for (int i = 0; i < size; i++)
    {
        if (sentence[i] == ' ')
        {
            sentence[i] = '@';
        }
    }
}

int main()
{
    char name[45];
    cout << "Enter name: " << endl;
    cin.getline(name, 45);
    cout << name << endl; // string before replacement
    replace(name);
    cout << name; // after replacement
    return 0;
}