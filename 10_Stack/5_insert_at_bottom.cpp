// Inserting the topmost element to the bottom of the stack

#include<iostream>
#include<stack>
using namespace std;
void insertAtBottom(stack<int>&s,int target){                // to push target at bottom of the stack
    // Base case -> stack empty or not
    if(s.empty()){
        s.push(target); // simply push the target
        return;
    }

    // Fetch top element
    int topElement = s.top();
    s.pop();

    // recursive call for next element
    insertAtBottom(s,target);


    // backtracking
    s.push(topElement);
}

int main(){
    stack<int>s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);

    // before using top function we have to make sure that stack is not empty
    // Checking whether stack is empty or not
    if(s.empty()){
        cout<<"Empty stack"<<endl;
    }
    int target = s.top();
    s.pop();

    insertAtBottom(s,target);    // calling function

    // printing stack
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    return 0;
}