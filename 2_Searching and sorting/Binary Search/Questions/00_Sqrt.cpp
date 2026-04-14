#include <iostream>
#include <math.h>
using namespace std;
// FINDING SQUARE ROOT

int findsqrt(int n)
{
    int s = 0;
    int e = n;
    int mid;
    int ans = -1;
    while (s <= e)
    {
        if(n<2){
            return n;
        }

        mid = s + (e - s) / 2;
        if (mid * mid == n) // mid == n/mid ( for removing overflow condition)
        {
            return mid;
        }
        else if (mid * mid < n) // mid < n/mid ( for removing overflow condition)
        {            
            ans = mid;  // Store ans
            s = mid + 1;    // Right search
        }
        else if (mid * mid > n) // mid > n/mid ( for removing overflow condition)
        {            
            e = mid - 1;    // Left search
        }
    }
    return ans;
}

int main()
{
    int n;
    cout << " Enter n" << endl;
    cin >> n;
    int ans = findsqrt(n);
    cout << " The Required answer is: " << ans << endl;

    
    // FOR DECIMAL VALUE
    int precision;
    cout << " Enter the number of floating digits" << endl;
    cin >> precision;

    double step = 0.1;
    double finalans = ans;
    for (int i = 0; i < precision; i++)
    {
        for (double j = finalans; j * j < n; j += step)
        {
            finalans = j;
        }
        step /= 10;
    }
    cout << "Final ans is: " << finalans << endl;
    return 0;
}