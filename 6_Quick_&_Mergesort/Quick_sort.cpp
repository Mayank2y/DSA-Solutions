#include<iostream>
using namespace std;

int partition(int arr[], int s, int e){

    // Step 1 : Choose pivot element
    int pivotindex = s;
    int pivotelement = arr[s];

    // Step 2 : find right position for pivot element and place there (finding count)
    int count = 0;
    for(int i = s+1; i<=e; i++){
        if(arr[i]<=pivotelement) count++;
    }

    // now we have the right index for pivot element
    int rightindex = s + count;
    swap(arr[rightindex],arr[pivotindex]);          // placing pivot element at its right place
    pivotindex = rightindex;                        // updating pivotindex
    
    // Step 3 : left me chhote aur right me bade
    int i = s, j = e;

    while(i < pivotindex   &&   j > pivotindex){
        while (arr[i] <= pivotelement)           // jab left me element chhote hon tabhi i increase hoga
        {
            i++;
        }
        while(arr[j] > pivotelement)            // jab right me elements bade ho tabhi j decrease hoga
        {
            j--;
        }
        

        // There might be 2 cases:-
            // A. We find the elements to swap
            // B. No need to swap
        if (i < pivotindex   &&   j > pivotindex)   // jab left me bada aur right me chhota ho to arr[i] and arr[j] ko swap krdo
        {
            swap(arr[i], arr[j]);
        }
        
    }
    return pivotindex;
}

void quicksort(int arr[], int s, int e){
    
    // BASE CASE
    if(s>=e) return;


    // PARTITION LOGIC
    int p = partition(arr,s,e);


    // RECURSIVE CALL
    // left from pivot element
    quicksort(arr,s,p-1);

    // right from pivot element
    quicksort(arr,p+1,e);
}

int main()
{
    int arr[] = {8,1,3,4,20,50,30};
    int n = 7;
    int s =0, e = n-1;

    // Calling quicksort function
    quicksort(arr,s,e);

    // Printing the sorted array
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}