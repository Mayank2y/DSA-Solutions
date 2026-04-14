#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
// FINDING INDEX OF LAST OCCURANCE OF THE REPEATING ELEMENT

int lastOccur(vector<int> v, int target)
{
    int s = 0;
    int e = v.size() - 1;
    int mid;
    int ans = -1;

    while (s <= e)
    {
       mid = s + (e - s) / 2;
        if (target == v[mid])
        {
            // Store ans
            ans = mid;

            // Right search
            s = mid + 1;
        }
        else if (target > v[mid])
        {
            // Right search
            s = mid + 1;
        }
        else if (target < v[mid])
        {
            // Left search
            e = mid - 1;
        }
    }
    return ans;
}

int main()
{
    vector<int> v{1, 3, 3, 3, 3, 3, 3, 3, 4, 4, 4, 4, 6, 7};
    int target = 4;
    cout << v.size() << endl;

    int ans = lastOccur(v, target);
    cout << "ans is: " << ans << endl;

    // auto ans2 = upper_bound(v.begin(), v.end(), target);     // this is inbuilt function
    // cout << "ans2 is: " << ans2 - v.begin() - 1 << endl;     // without substracting 1 it will denote the next index
    return 0;
}