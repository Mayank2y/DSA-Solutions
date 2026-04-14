// https://leetcode.com/problems/min-stack/description/

#include<iostream>
#include<vector>
using namespace std;

class MinStack {
public:
    vector<pair<int,int>>st;                // using pair we can store two values together in a single block
    MinStack() {
        
    }
    
    void push(int val) {
        // Empty vector
        // Both values same in this case
        if(st.empty()){
            pair<int,int>p = make_pair(val,val);        // using make pair function we can create new pair
            st.push_back(p);
        }
        // Not empty case
        else{
            pair<int,int>p;
            p.first = val;
            // second element of pair will have minimum till now
            p.second = min(val,st.back().second);
            st.push_back(p);
        }
    }
    
    void pop() {
        // Simply pop 
        st.pop_back();
    }
    
    int top() {
        // Actual element -> First element of the last element of vector
        return st.back().first;
    }
    
    int getMin() {
        // Second element of the last element of vector
        return st.back().second;
    }
};