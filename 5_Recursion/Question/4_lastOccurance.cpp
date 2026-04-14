                                        // Left to Right

// #include<iostream>
// using namespace std;

// string lastOccLTR(string &s, char x, int i, int &ans){

//     // B.C.
//     if(i>=s.size()) return;

//     // solve 1 case
//     if(s[i]==x) ans=i;

//     // recursive call
//     lastOccLTR(s,x,i+1,ans);
// }


// int main()
// {
//     string s;
//     cin>>s;

//     char x;
//     cin>>x;

//     int ans=-1;
//     lastOccLTR(s,x,0,ans);
//     cout<<ans<<endl;

//     return 0;
// }


                                        // Right to Left

#include<iostream>
using namespace std;

string lastOccRTL(string &s, char x, int i, int &ans){

    // B.C.
    if(i<0) return;

    // solve 1 case
    if(s[i]==x){
        ans=i;
        return;
    }

    // recursive call
    lastOccRTL(s,x,i-1,ans);
}


int main()
{
    string s;
    cin>>s;

    char x;
    cin>>x;

    int ans= -1;
    lastOccRTL(s,x,s.size()-1,ans);
    cout<<ans<<endl;

    return 0;
}                                        