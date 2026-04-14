#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
// FACTORIAL OF A LARGE NUMBER

vector<int>factorial(int N)
{
    vector<int>ans;
    ans.push_back(1);
    int carry=0;
    for (int i=2; i<=N; i++)    // varying i upto the given number. 
    {
        for (int j=0; j<ans.size(); j++)    //traversing the ans array , 1 is already initialised.
        {
            int x= ans[j]*i + carry;
            ans[j] = x%10;
            carry = x/10;
        }
        while(carry!=0)
        {
            ans.push_back(carry%10);
            carry/=10;
        }
        
    }

    reverse(ans.begin(),ans.end());
    
    for(int i=0; i<ans.size();i++)
    {
        cout<<ans[i]<<" ";
    }
    return ans;
}

int main()
{
    int N;
    cout<<"Enter the number"<<endl;
    cin>>N;
    vector<int>result=factorial(N);
    return 0;
}