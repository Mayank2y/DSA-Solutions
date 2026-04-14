#include <iostream>
#include <vector>
using namespace std;
// VECTOR -  MOST IMPORTANT (INCLUDES AUTO FUNCTION)

int main()
{
    vector<int>arr;
    cout<<"Size of array is: "<<arr.size()<<endl;    // Size is the number of elements of the array
    cout<<"Capacity of array is: "<<arr.capacity()<<endl;   // capacity is the how much element it can have.
    cout<<"The array is empty or not: "<<arr.empty()<<endl;     // 1 tells empty and 0 tells not empty
    cout<<endl;

    //insert
    arr.push_back(5);  
    arr.push_back(6);
    arr.push_back(7);
    arr.push_back(2);
    arr.push_back(4);

    //print
    cout<<"Now the arr becomes: "<<endl;
    for (auto ans = arr.begin(); ans != arr.end(); ans++)   // New method for "for loop"
    {
        cout<<*ans<<" ";       // '*' and 'auto' are used in this syntax for auto keyword to detect the datatype
    }
    cout<<endl;


    // first and last element
    cout<<"First element is: "<<arr.front()<<endl;
    cout<<"Last element is: "<<arr.back()<<endl;


    // remove/delete from back side
    arr.pop_back();

    //print
    cout<<"After removing last element the arr becomes: "<<endl;
    for (auto ans = arr.begin(); ans != arr.end(); ans++)
    {
        cout<<*ans<<" ";
    }
    cout<<endl;

    
    // Deleting an element from any index
    arr.erase(arr.begin()+2);


    //print
    cout<<"After removing element of 2nd index the arr becomes: "<<endl;
    for (auto ans : arr)            // MOST USEFUL SYNTAX
    {
        cout<<ans<<" ";
    }
    cout<<endl;

    for (auto ans = arr.begin(); ans != arr.end(); ans++)
    {
        cout<<*ans<<" ";
    }
    cout<<endl;

    cout<<"In reverse order : "<<endl;
    for (auto ans = arr.rbegin(); ans != arr.rend(); ans++)
    {
        cout<<*ans<<" ";
    }
    cout<<endl;
    
    return 0;
} 