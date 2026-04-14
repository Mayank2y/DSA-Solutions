#include <iostream>
#include <vector>
using namespace std;
// COMMON ELEMENTS IN THREE SORTED ARRAYS


// BRUTE FORCE METHOD
void common(vector<int>A,vector<int>B,vector<int>C)
{
    vector<int>ans;                         // set<int>st;
    for (int i=0; i<A.size(); i++)
    {
        for (int j=0; j<B.size(); j++)
        {
            if(A[i]<B[j])
            {
                break;
            }
            for (int k=0; k<C.size(); k++)
            {
                if(B[j]<C[k])
                    break;
                    
                if (A[i]==B[j] && B[j]==C[k])
                {
                    ans.push_back(A[i]);     // st.insert(A[i]);
                }
            }
        }
    }
    cout<<"The Common elements are : ";
    for (int i = 0; i < ans.size(); i++)
    {
        cout<<ans[i]<<" ";
    }

}


// OPTMAL APPROACH
vector<int> commonElements(vector<int> &arr1, vector<int> &arr2, vector<int> &arr3)
{
    vector<int> ans;
    int i=0, j=0, k=0;

    while (i<arr1.size() && j<arr2.size() && k<arr3.size())
    {
        if (arr1[i] == arr2[j] && arr2[j] == arr3[k])
        {
            if (ans.empty() || ans.back() != arr1[i])       // Avoid duplicates in result
            { 
                ans.push_back(arr1[i]);
            }
            i++, j++, k++;
        }
        else if (arr1[i] < arr2[j]) i++;
        else if (arr2[j] < arr3[k]) j++;
        else    k++;
    }
    return ans;
}

int main()
{
    vector<int> A{1, 5, 10, 20, 40, 80};
    vector<int> B{6, 7, 20, 80, 100};
    vector<int> C{3, 4, 15, 20, 30, 70, 80, 120};
    vector<int> ans = commonElements(A, B, C);
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }

    return 0;
}