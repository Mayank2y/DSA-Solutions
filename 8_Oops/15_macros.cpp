#include <iostream>
using namespace std;

#define PI 3.14159465
// #define MAXX(x, y) (x > y ? x : y)          // we can use with functions too

// PI or MAXX are not a variable and they are not occupying any space
// it is used to improve readability

// NOTE: at the time of runtime, preprocessor(compilor) will replace the value of pi as 3.14159465 everywhere

float circleArea(float r)
{
    return PI * r * r;
}

int main()
{
    cout << circleArea(65.4) << endl;
    return 0;
}