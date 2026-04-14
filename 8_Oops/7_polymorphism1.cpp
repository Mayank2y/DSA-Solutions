// FUNCTION OVERLOADING (A type of compile time polymorphism)

#include<iostream>
using namespace std;

class maths{
        public:

        int sum(int a , int b){
            cout << "I am in first signature " << endl;
            return a + b;
        }

        int sum(int a , int b , int c){
            cout << "I am in second signature " << endl;
            return a + b + c;
        }

        int sum(int a , float b){       // ise call krte time float value k sath 'f' ka use krna padega
            cout << "I am in third signature " << endl;
            return a + b + 110;
        }

        // double sum(int a , int b){       // hum return type change nahi kr skte overloading k liye
        //     return 500;
        // }
};

/*     NOTE : function overloading agar krni hai to return type me change nahi krna
              bs number of variable ya type of variable me change krna hai
*/

int main()
{
    maths obj;
    cout << obj.sum(3,5) << endl;
    // cout << obj.sum(3,5.5f) << endl;  // for using float we have to write f at end because by default it is double datatype
    return 0;
}