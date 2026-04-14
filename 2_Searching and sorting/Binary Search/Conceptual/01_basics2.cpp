#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
// In built binary search function from STL(Standard Template Library)

int main()
{
   // FOR STATIC ARRAY

   // int arr[]= {12,5,8,7,9,6,4,0};
   // int size=8;
   // sort(arr, arr+size);
   // if (binary_search(arr, arr+size,12))    // This works only for sorted array
   // {
   //    cout<<"Found"<<endl;
   // }
   // else
   // {
   //    cout<<"Not Found"<<endl;
   // }



   // FOR VECTOR
   vector<int> v{1, 2, 3, 4, 5, 6};
   cout<<binary_search(v.begin(), v.end(), 5)<<endl; // it returns 0 or 1 (true or false)
   cout<<find(v.begin(), v.end(), 5)-v.begin()<<endl; // It returns the index of target
   if (binary_search(v.begin(), v.end(), 5)) 
   {
      cout << "Found" << endl;
   }
   else
   {
      cout << "Not Found" << endl;
   }
   return 0;
}