// PRINTING DIGITS OF A NUMBER

#include<iostream>
using namespace std;

void printdigits(int n ){

    // Base case
    if(n==0) return;

    // Baaki recursion sambhal lega         // reverse me print krna hai isiliye ye aage aaya
    printdigits(n/10);

    // 1 case solve kro
    cout<< n%10 << " ";
}

int main()
{
    int n = 647;           // 0647 will be octoal due to the leading 0

    printdigits(n);

    return 0;
}