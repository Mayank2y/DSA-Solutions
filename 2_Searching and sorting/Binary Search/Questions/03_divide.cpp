#include <iostream>
using namespace std;
// DIVIDING TWO NUMBERS USING BINARY SEARCH AND FINDING QUOTIENT

double solve(int dividend, int divisor, int precision)
{
    // POSITIVE CASE MAANKR HI HUM PEHLE CODE LIKHENGE
    int s = 0;
    int e = abs(dividend);
    int mid = s + (e - s) / 2;
    int ans = 0; // for storing ans
    while (s <= e)
    {
        // Perfect case
        if (abs(divisor * mid) == abs(dividend))
        {
            ans = mid;
            return ans;
        }

        // Non-perfect case
        else if (abs(divisor * mid) < abs(dividend))
        {
            ans = mid;   // Storing ans
            s = mid + 1; // then search right side
        }
        else
        {
            e = mid - 1; // search left side
        }
        mid = s + (e - s) / 2;
    }

    // for Precised value
    double step = 0.1;
    double finalans = ans;
    for (int i = 0; i < precision; i++)
    {
        for (double j = finalans;  j * divisor < abs(dividend); j += step)
        {
            finalans = j;
        }
        step /= 10;
    }
    
    // HANDLE THE NEGATIVE CASES
    if ((divisor < 0 && dividend < 0) || (divisor > 0 && dividend > 0))
    {
        return finalans;
    }
    else
    {
        return -finalans;
    }
}

int main()
{
    int dividend = -22;
    int divisor = 7;
    int precision = 4;

    double ans = solve(dividend, divisor, precision);
    cout << "Ans is " << ans << endl;
    return 0;
}