#include<iostream>
#include<vector>
using namespace std;

void merge(vector<int>&arr, int low, int mid, int high){

    // left part  =  low to mid
    // right part =  mid+1 to high

    vector<int>temp(high-low+1);
    int index = 0;
    int left = low;       // starting index of left part
    int right = mid+1;  // starting index of right part


    // MERGING THE TWO ARRAYS
    // 1. Comparison
    while(left<=mid && right<=high){
        if(arr[left] <= arr[right]){
            temp[index] = arr[left];
            left++, index++;
        }
        else{
            temp[index] = arr[right];
            right++, index++;
        }
    }

    // 2. Copying the elements that are left
    while(left <= mid){        // agar left part abhi bhi bacha ho to
        temp[index] = arr[left];
        left++, index++;
    }

    while(right <= high){       // agar right part abhi bhi bacha ho to
        temp[index] = arr[right];
        right++, index++;
    }

    // copying back temp to original arr
    index = 0;
    while(low<=high){
        arr[low] = temp[index];
        low++, index++;
    }
}


void mergesort(vector<int>&arr, int low, int high){

    // Base Case
    if(low==high) return;
    
    int mid = (low+high)/2;      // Break karo

    mergesort(arr, low, mid);     // Left part ko recursion solve karwao
    mergesort(arr, mid+1, high);     // Right part ko recursion solve karwao

    merge(arr, low, mid, high);       // Dono part ko merge krdo
}

int main()
{
    vector<int>arr= {4,5,6,17,12,13,2,12};
    int n=arr.size();
    int low=0, high=n-1;

    // Calling mergesort function
    mergesort(arr, low, high);

    // Printing the sorted array
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}