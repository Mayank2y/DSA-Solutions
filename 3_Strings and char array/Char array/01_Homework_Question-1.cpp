#include<iostream>
using namespace std;
int main(){
    char name[5] = "love"; // copy the whole code and see in VS code to check the error.

    for (int i = 0; i < 5; i++)
    {
        cout<< "index "<< i << " has "<< name[i]<<endl;
    }
    cout<< (int)name[3]<<endl;
    return 0;
}