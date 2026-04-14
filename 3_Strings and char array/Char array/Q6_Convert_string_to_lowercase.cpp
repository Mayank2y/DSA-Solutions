#include <iostream>
#include <string.h>
using namespace std;


void convertStringTolower(char name[]){
    int n = strlen(name);
    for(int i = 0;i<n;i++){
if(name[i]>='A' && name[i]<='Z')
            name[i] = name[i] - 'A' + 'a'; // formulae developed
    }
}

int main()
{
    char name[100];
    cout << "Enter the name : " << endl;
    cin.getline(name, 100);
    convertStringTolower(name);

    cout << name << endl;
    return 0;
}