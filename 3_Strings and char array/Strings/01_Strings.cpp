#include <iostream>
#include <string>
using namespace std;
int main()
{
    string st = "Mayank";

    // Length
    cout << st.length() << endl;            // s.size() and s.length() both gives the length of string

    // Check Empty
    cout << st.empty() << endl; 

    // Insertion
    st.push_back('A');
    cout << st.length() << endl;

    // Removal
    st.pop_back();
    cout << st.length() << endl; 

    // Substring
    cout << st.substr(0, 3) << endl;

    // Compare function
    cout << st.compare("Mayank") << endl;   // 0 means same and -1 or 1 means not same

    // Find function
    string sentence = "Hello my dear friends";
    cout << sentence.find("dear") << endl;  // returns the starting index of the substring

    if (sentence.find("knowledge")==string::npos)   // means no position
    {
        cout<<"Not found"<<endl;
    }
    else cout<<"found"<<endl;


    // Replace function
    sentence.replace(0, 5, "hi");    // start from 0 and replace 5 index elements with hi
    cout << sentence << endl;

    // Erase function
    sentence.erase(6, 5);   // means start from index 6 and erase further 5 index elements
    cout << sentence << endl;


    // Append function
    string a= "mayank" ,  b= "tiwari";
                        // we can do a= a+'d' and a+"ad";   but we can't do a=a+'ad';
    // string c= a + b;
    // cout<< c;
                    // another method 
    string c= a.append(b);              // append means addition
    cout<<c;

    // return 0;
}