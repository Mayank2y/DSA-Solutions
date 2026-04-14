#include <iostream>
#include <vector>
using namespace std;
// Vector continues


int main()
{
    vector<int>brr(10);         // this creates a vector of size 10 containing 0 at each index

    cout<<"Size of brr is: "<<brr.size()<<endl;
    cout<<"Capacity of brr is: "<<brr.capacity()<<endl;


    vector<int>brr(10,-3);           // this creates 10 sized vector containg -3 at each index
    cout<<"Size of brr is: "<<brr.size()<<endl;
    cout<<"Capacity of brr is: "<<brr.capacity()<<endl;
    // //print
    for (int i = 0; i <brr.size(); i++)
    {
        cout<<brr[i]<<" ";
    }
    cout<<endl;

    int n;
    cout<<"Enter n:"<<endl;
    cin>>n;
    vector<int>brr(n,5);
    cout<<"Size of brr is: "<<brr.size()<<endl;
    cout<<"Capacity of brr is: "<<brr.capacity()<<endl;
    //print
    for (int i = 0; i <brr.size(); i++)
    {
        cout<<brr[i]<<" ";
    }
    cout<<endl;
    return 0;
}