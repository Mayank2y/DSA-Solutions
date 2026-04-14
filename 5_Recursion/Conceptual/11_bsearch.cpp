// BINARY SEARCH CODE  USING RECURSION

#include <iostream>
#include <vector>
using namespace std;

int bsearch(vector<int> &v, int s, int e, int target)
{

    // Base case

    // Case 1
    if (s > e)
        return -1;

    // 1 Case solve krdo
    int mid = s + (e - s) / 2;
    if (v[mid] == target)
        return mid;

    // Baaki recursion sambhal lega
    // return (v[mid] > target) ? bsearch(v,s, mid - 1, target) : bsearch(v,mid + 1, e, target);
    // the above code be made more simpler as :- 
    
    if (v[mid] > target)
        return bsearch(v,s, mid - 1, target);
    else
        return bsearch(v,mid + 1, e, target);
    
}

int main()
{
    vector<int> v{10, 20, 40, 60, 70, 90, 99};
    int target = 40;
    int n = v.size();
    int s = 0, e = n - 1;
    int ans = bsearch(v, s, e, target);
    cout << ans << endl;
    return 0;
}

// NOTES:- 
// Array k case me pass by value nahi hoti, pointer pass hota hai jo base address store krta hai array ka
// Jab hum koi expression pass krte hain to us time pass by reference ka use nahi kr skte
