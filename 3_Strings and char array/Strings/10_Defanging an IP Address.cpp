// https://leetcode.com/problems/defanging-an-ip-address/description/?envType=problem-list-v2&envId=string

class Solution {
public:
    string defangIPaddr(string address) {
        string ans="";
        for(int i=0; i<address.size(); i++){
            if(address[i]=='.'){
                ans+="[.]";
            }
            else ans+=address[i];
        }
        return ans;
    }
};