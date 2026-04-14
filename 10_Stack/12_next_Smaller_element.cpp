// FINDING NEXT SMALLER ELEMENT IN A VECTOR (USING STACK)

#include<iostream>
#include<vector>
#include<stack>
using namespace std;
int main(){
    vector<int>v{2,1,4,3};
    stack<int>s;
    vector<int>ans(v.size());
    
    s.push(-1);                 // Push -1 initially

    // Traverse from right to left
    for(int i=v.size()-1; i>=0; i--){
        
        int curr = v[i];                // Processing the current element

        // aapka answer stack me hai
        while(s.top() >= curr){
            s.pop();
        }
        //Top element will be the answer after the pop operation 

        ans[i] = s.top();       // Smaller element found
        s.push(curr);           // Push that element
    }
    
    // Print the answer
    for(int i = 0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}

                    // WRITING IN A SEPARATE FUNCTION
/*
#include<iostream>
#include<vector>
#include<stack>
using namespace std;

void nextSmallerElement(vector<int>&v){
    stack<int>s;
    s.push(-1);
    vector<int>ans(v.size());
    // Left to right traversal for prev smaller element
    for(int i=v.size()-1; i>=0; i--){
        // Processing the current element
        int curr = v[i];
        while(s.top() >= curr){
            s.pop();
        }
        // Top element will be the answer -> Smaller element found
        ans[i] = s.top();
        // Push that element
        s.push(curr);
    }
    // print the answer vector
    for(int i = 0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}

int main(){
    vector<int>v{2,1,4,3};
    stack<int>s;
    nextSmallerElement(v);
    return 0;
}
*/