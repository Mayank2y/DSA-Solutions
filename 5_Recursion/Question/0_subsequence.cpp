// SUBSEQUENCE OF A STRING
// Subsequence ka matlab ye hai ki humne string me se kuch characters ko include kiya hai aur kuch ko nahi but ordering maintain rakhni hai
// aur jo string result me nikal k aaegi wo subsequence hogi
// it is just like a power set of subsets

#include <iostream>
using namespace std;

void subseq(string &s, string &op, int i)
{

    // Base case
    if (i >= s.length())
    {
        cout << op << " done" << endl; // 'done' maine empty string ko check krne k liye liya hai
        return;
    }

    // Exclude
    subseq(s, op, i + 1); // string aur output same rehte hain bs i next pe shift ho jata hai

    // Include
    op.push_back(s[i]);   // output me character ko add krna hota hai
    subseq(s, op, i + 1); // fir next index pe i shift kr dete hain
}

// NOTES:-
// Pehle exclude ka case hi likhna chahiye
// Pehle include ka case likhne k baad me string ko clear krna padta taaki exclude me wo same string pass ho ske
// hum pushback ki jegeh op = op + s[i] bhi kr skte the
// void k case me return; hota hai aur baaki me return value;   (value depends on datatype)

int main()
{
    string s = "abc";
    string op = ""; // output string will be empty in starting

    int i = 0;
    subseq(s, op, i);
    return 0;
}