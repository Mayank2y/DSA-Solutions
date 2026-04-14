                    // SINGLE LEVEL INHERITENCE

#include<iostream>
using namespace std;

class car{
    public:
    string name;
    int age;
    int weight;

    void speedup(){
        cout << "Speeding up" << endl;
    }

    void breaking(){
        cout << "Break applied" << endl;
    }
};

class Scorpio:public car{

};

int main()
{
    Scorpio cheetah;
    cout << cheetah.age << endl;
    cheetah.breaking();
}


                            // MULTI LEVEL INHERITENCE

#include<iostream>
using namespace std;

class fruit{
    public:
    int weight;
};

class mango:public fruit{
    public:
    string colour;
    int sugarlevel;
};


class alphanso:public mango{
    public:
    string taste;
};

int main()
{
    alphanso kimi;
    cout << kimi.sugarlevel << endl;
}


                            // MULTIPLE INHERITENCE

#include<iostream>
using namespace std;

class A{
    public:
    int physics;
};


class B{
    public:
    int chemistry;
};

class C:public A, public B{
    public:
    int maths;
};


int main()
{
    C obj;
    cout << obj.physics << " " << obj.chemistry << " " << obj.maths << endl;
}



// AMBIGUITY(DIAMOND) PROBLEM

#include<iostream>
using namespace std;

class A{
    public:
    int chemistry;
    A(){
        chemistry = 100;
    }
};


class B{
    public:
    int chemistry;
    B(){
        chemistry = 200;
    }
};

class C:public A, public B{
    public:
    int maths;
};


int main()
{
    C obj;
    cout << obj.A::chemistry << " " << obj.maths << endl;        // scope resolution is the solution for ambiguity
}




                        // HEIRARCHICAL INHERITENCE
                        
#include<iostream>
using namespace std;

class car{
    public:
    string name;
    int age;
    int weight;

    void speedup(){
        cout << "Speeding up" << endl;
    }

    void breaking(){
        cout << "Break applied" << endl;
    }
};

class Scorpio:public car{

};


class fortuner:public car{

};

int main()
{
    Scorpio s11;
    s11.speedup();

    fortuner f11;
    f11.speedup();
}