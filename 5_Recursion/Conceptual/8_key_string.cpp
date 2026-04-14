// FINDING KEY IN A STRING

#include<iostream>
using namespace std;

bool findkey(string& str, int& n, int i, char& key){       
    // always try to use reference operator on variables whose values doesn't change or where pointer is needed

    // Base case
    if(i>=n) return false;                                  // 0 means false (means key not found)
    // we can check by using null character as well

    // 1 case solve krdo
    if(str[i]==key) return true;

    // Baaki recursion sambhal lega
    return findkey(str, n, i+1, key);
}


int main()
{
    string str = "Saurabh";
    int n = str.length();
    char key = 'm';
    int i=0;

    bool ans = findkey(str, n, i, key);

    if(ans)
    cout << "key found" << endl;
    else cout<< "key not found"<< endl;

    return 0;
}



//                                // FINDING INDEX OF KEY IN A STRING

// #include <iostream>
// using namespace std;

// int findkey(string &str, int &n, int i, char &key)
// {

//     // Base case
//     if (i >= n)
//         return -1; // 0 means false (means key not found)
//     // we can check by using null character as well

//     // 1 case solve krdo
//     if (str[i] == key)
//         return i;

//     // Baaki recursion sambhal lega
//     return findkey(str, n, i + 1, key);
// }

// int main()
// {
//     string str = "Saurabh";
//     int n = str.length();

//     char key = 'u';

//     int i = 0;

//     int ans = findkey(str, n, i, key);
//     cout << "The index is : " << ans;

//     return 0;
// }




//                     // IF WE WANT TO PRINT ALL INDEX VALUES WHERE KEY IS FIND (LIKE FOR 'a')

// #include<iostream>
// using namespace std;

// void findkey(string& str, int& n, int i, char& key){

//     // Base case
//     if(i>=n) return;    // we can also write - cout<< "key not found" << endl;

//     // 1 case solve krdo
//     if(str[i]==key)
//     cout << "key found at " << i << endl;

//     // Baaki recursion sambhal lega
//     findkey(str, n, i+1, key);
// }

// int main()
// {
//     string str = "Saurabh";
//     int n = str.length();

//     char key = 'x';

//     int i=0;

//     findkey(str, n, i, key);

//     return 0;
// }




//                     // IF WE WANT TO STORE ALL INDEX VALUES WHERE KEY IS FIND (LIKE FOR 'a')

// #include <iostream>
// #include <vector>
// using namespace std;

// void findkey(string &str, int &n, int i, char &key, vector<int> &ans)
// // jab bhi hum kisi variable ya data structure ko kisi function k andar pass krte hain,
// // jiske andar hum koi data store karana chahte hain to us variable ya data structure ko
// // hame pass by reference krna padega
// {

//     // Base case
//     if (i >= n)
//         return;

//     // 1 case solve krdo
//     if (str[i] == key)
//         ans.push_back(i);   // store in vector

//     // Baaki recursion sambhal lega
//     findkey(str, n, i + 1, key, ans);
// }

// int main()
// {
//     string str = "Saurabh";
//     int n = str.length();

//     char key = 'a';

//     int i = 0;

//     vector<int> ans;
//     findkey(str, n, i, key, ans);



//     cout<< "printing ans " << endl;

//     for (auto value = ans.begin(); value != ans.end(); value++)
//     {
//         cout << *value << " ";
//     }


//     // for(auto val: ans){
//     //     cout << val << " ";
//     // }

//     return 0;
// }




//                     // IF WE WANT TO STORE ALL INDEX VALUES WHERE KEY IS FIND (LIKE FOR 'a')

// #include <iostream>
// #include <vector>
// using namespace std;

// void findkey(string &str, int &n, int i, char &key, int& count){

//     // Base case
//     if (i >= n)
//         return;

//     // 1 case solve krdo
//     if (str[i] == key) count++;

//     // Baaki recursion sambhal lega
//     findkey(str, n, i + 1, key, count);
// }

// int main()
// {
//     string str = "Saurabh";
//     int n = str.length();

//     char key = 'a';

//     int i = 0;
//     int count =0;

//     findkey(str, n, i, key, count);

//     cout<< "Frequency of " << key << " is : " << count <<  endl;

//     return 0;
// }