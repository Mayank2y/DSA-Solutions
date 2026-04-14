// escape character "\" is used to direct print any character after this.
// for example - i am a "good" boy can't be printed as it is. for printing this we use i am a \"good\" boy.
// here \ is not printed but any character which comes after \ , get printed directly.

#include<iostream>
#include <string.h>
using namespace std;
int main()
{
    string str;
    cout<<"Enter the string: "<<endl;
    // cin >> str; // taking input in string
    getline(cin, str); // to read spaces
    cout<<str<<endl;
    return 0;
}