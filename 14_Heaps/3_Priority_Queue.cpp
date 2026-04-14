#include<iostream>
#include<queue>
using namespace std;

int main(){
                                                    // MAX HEAP
    cout<<"Max Heap"<<endl;
    
    priority_queue<int>pq;      // Creation of max heap

    // Insertion in heap
    pq.push(23);
    pq.push(12);
    pq.push(67);
    pq.push(15);

    cout<<pq.top()<<endl;       // Top element
    pq.pop();                   // Deleting the top element
    cout<<pq.size()<<endl;      // Size of priority queue

    // Check empty or not
    if(pq.empty()){
        cout<<"empty "<<endl;
    }
    else{
        cout<<"not empty"<<endl;
    }

                                            // MIN HEAP

    cout<<"Min Heap"<<endl;
    
    priority_queue<int,vector<int>,greater<int>>p;      // Creation of min heap

    // Insertion
    p.push(23);
    p.push(12);
    p.push(67);
    p.push(15);
    
    cout<<p.top()<<endl;        // Top element
    p.pop();                    // Deleting the top element
    cout<<p.size()<<endl;       // Size of priority queue

    // Check empty or not
    if(p.empty()){
        cout<<"empty "<<endl;
    }
    else{
        cout<<"not empty"<<endl;
    }
    return 0;
}