#include <iostream>
#include <string>
using namespace std;

int main()
{
    char name[20];
    cout<<"Enter your name : ";
    cin>>name;
    cout<<"Your name is "<<name<<endl;   // Yaha full name print nahi hoga

    char ch[100];
    ch[0]='a';
    ch[1]='b';
    cout<<"Enter the third character: ";
    cin>>ch[2];
    cout<<ch[0]<<ch[1]<<ch[2];

    char name[20];
    cout<<"Enter your name : ";
    cin.getline(name,20);   // getline(cin,name) ye function bhi hota hai waise jyada use me.
    cout<<"Your name is : " << name<< endl;
}