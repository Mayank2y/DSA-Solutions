// https://leetcode.com/problems/string-to-integer-atoi/description/?envType=problem-list-v2&envId=string

class Solution {
public:
    int myAtoi(string s) {
        int num = 0  , i = 0 , sign = 1;  //+ve

        //ignoring spaces
        while(s[i] == ' '){
            i++;
        }
        
        //checking bounds and sign
        if( i < s.size() && (s[i] == '-' || s[i] == '+')){
            sign = s[i] == '+' ? 1 : -1;
            i++;
        }

        //runs only when digit is there
        while(i<s.size() && isdigit(s[i])){
            if(num > INT_MAX / 10 || (num == INT_MAX / 10 && s[i] > '7')){//see INT_MAX value
                return sign == -1 ? INT_MIN : INT_MAX;
            }

            num = num * 10 + (s[i] - '0'); // for changing from char to integer using ASCII value
            i++;
        }

        return num*sign;
    }
};