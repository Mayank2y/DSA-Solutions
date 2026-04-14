#include<iostream>
#include<stack>
using namespace std;

int main()
{
    // Creation
    stack<int>st;

    // Insertion
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);

    // Remove
    st.pop();

    // Check element on top
    cout << "Element on top is: " << st.top() << endl;

    // Size
    cout << "Size of stack is: " << st.size() << endl;

    // Empty
    if(st.empty())
        cout << "Stack is empty" << endl;
    else 
        cout << "Stack is not empty" << endl;

    // Printing stack
    while(!st.empty()){
        cout << st.top() << " ";
        st.pop();
    }

    return 0;
}