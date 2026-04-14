// Queue basics (STL)

#include<iostream>
#include<queue>
using namespace std;

int main()
{
    // Creation
    queue<int>q;

    // Insertion
    q.push(5);
    q.push(10);
    q.push(15);
    q.push(20);

    // Checking size
    cout<<"Size of queue = "<<q.size()<<endl;

    // Removal 
    q.pop(); // 5 is removed
    cout<<"Size of queue = "<<q.size()<<endl;
    
    // Checking empty 
    if(q.empty()){
        cout<<"Queue is empty"<<endl;
    }
    else{
        cout<<"Queue is not empty"<<endl;
    }
    return 0;

    // Checking front element
    cout<<"Front element = "<<q.front()<<endl;
}