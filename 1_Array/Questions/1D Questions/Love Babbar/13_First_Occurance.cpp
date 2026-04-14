#include <iostream>
#include <algorithm>
#include <unordered_map>
#include <vector>
using namespace std;
// FINDING INDEX OF FIRST OCCURING ELEMENT

int  first(vector<int>a)
{
    unordered_map<int , int>hash;
    for (int i=0; i<a.size(); i++)
    {
        hash[a[i]]++;
    }

    for (int i=0; i <a.size(); i++)
    {
        if(hash[a[i]]>1){
            return i+1; // it gives 1 based indexing result
        }
    }
    
    return -1;
}

int main()
{
    vector<int>a{2,9,0,5,8,4,7,0,5};        // here the repetetive element is 0 and its first index is at 2.
    int ans=first(a);
    cout<<"The required ans is : "<<ans;
    return 0;
}