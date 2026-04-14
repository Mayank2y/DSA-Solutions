// Implementing stack using array(dynamic array)

#include<iostream>
using namespace std;

class Stack{
    public:
    int *arr;       // pointer to dynamic array (creating array)
    int top;        // an index to access top element
    int size;       // shows size of array not the number of elements in the array

    // Constructor
    Stack(int size){
        arr = new int[size];        // initializing arrray (dynamic array)
        this->size = size;          // initializing size
        top = -1;                   // As 0 is valid index and -1 is not valid and will help in empty stack
    }

    // Functions
    void push(int data){
        if(size - top > 1){     // Space available
            // Insert
            top++;
            arr[top] = data;
        }
        else{                   // Space not available
            cout<<"Stack overflow"<<endl;
        }
    }

    void pop(){
        // Stack empty
        if(top == -1){
            cout<<"Stack underflow"<<endl;
        }
        else{
            // Stack not empty and hence we can delete 
            top--;
        }
    }

    int getTop(){
        // Check stack is empty 
        if(top == -1)
            cout<<"Stack is empty"<<endl;
        else
            return arr[top];
    }

    // Number of valid elements present in stack
    int getSize(){
        // Number of elements in stack is top + 1
        return top + 1;
    }

    bool isEmpty(){
        // Stack is empty condition
        if(top == -1){
            return true;
        }
        // Stack not empty
        return false;
    }
};


int main(){
    // Creation
    Stack s(5);

    // Insertion
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    // s.push(60);      // overflow condition (because size is 5 only)

    // Printing stack
    while(!s.isEmpty()){
        cout << s.getTop() << " ";
        s.pop();
    }
    cout << endl;

    // Checking size
    cout<<"Size of stack = "<<s.getSize()<<endl;

    // Checking empty or not
    if(s.isEmpty()){
        cout<<"Stack is empty"<<endl;
    }
    else{
        cout<<"Stack is not empty"<<endl;
    }

    // s.pop();    // underflow condition
    return 0;
}