#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
// FINDING TOTAL OCCURANCE OF THE REPEATING ELEMENT

int main()
{
    vector<int> v{1, 3, 3, 3, 3, 3, 3, 3, 4, 4, 4, 4, 6, 7};
    int target = 4;
    auto firstOccur = lower_bound(v.begin(), v.end(), target);  // this returns first index (8)
    auto lastOccur = upper_bound(v.begin(), v.end(), target); // this returns 6 (one greater index value from the last occurance)
    int totalOccurance = (lastOccur-1)-firstOccur+1;  // Total = last - first + 1 but here (lastOccur-1) shows last
    cout<< "The total occurance is : "<< totalOccurance<<endl;
    cout<< "The first occurance is : "<< firstOccur-v.begin()<<endl;
    cout<< "The last occurance is : "<< lastOccur-v.begin()-1<<endl;
    return 0;
}