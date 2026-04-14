#include <iostream>
using namespace std;

// NOTE : Backtracking is used when we pass input as pass by reference in recursion
// NOTE : agar hum pass by value use krenge to bina backtracking k hi hamara sahi output aa jaega

void permutation(string &str, int i)
{

    // Base case
    if (i >= str.length())
    {
        cout << str << " ";
        return;
    }

    // Ek case solve kardo (Swapping)
    for (int j = i; j < str.length(); j++)
    {

        // Swap
        swap(str[i], str[j]);

        // Rcursive call
        permutation(str, i + 1);

        // Backtracking - to recreate the original input string (due to pass by reference string is changed)
        swap(str[i], str[j]);
    }
}

int main()
{
    string str = "abc";
    int i = 0;
    permutation(str, i);
    return 0;
}