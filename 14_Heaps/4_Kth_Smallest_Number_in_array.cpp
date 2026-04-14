// Using Min heap we can do it in T.C. = O(n) & S.C. = O(n)
// But using Max heap we can do it in T.C. = O(n) & S.C. = O(k)   => we are saving (n-k) space

// NOTE: Max heap use krne se smallest element bottom me aur usse greater element uske top pe arrange ho jaega , 
//       aur aise hume top pe kth smallest element mil jaega
//       similar approach kth largest me bhi work krega (bottom me largest and top pe usse chhota)

#include<iostream>
#include<queue>
using namespace std;
int findKthSmallest(int arr[],int n,int k){

    // Create a max heap
    priority_queue<int>pq;

    // Insert starting k elements of the array into this max heap
    for(int i = 0;i<k;i++){
        pq.push(arr[i]);
    }

    // For remaining (n-k) elements, insert the elements in heap if (heap_top > element)
    for(int i = k;i<n;i++){
        if(pq.top() > arr[i]){
            pq.pop();
            pq.push(arr[i]);
        }
    }
    return pq.top();
}

int main(){
    int arr[] = {10,5,20,4,15};
    int n = 5;
    int k = 2;
    int ans = findKthSmallest(arr,n,k);
    cout<<"Ans = "<<ans;
    return 0;
}   