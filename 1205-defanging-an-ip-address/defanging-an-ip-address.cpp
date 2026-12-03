class Solution {
public:
    string defangIPaddr(string address) {
        string t = "";
        for(char ch : address) {
            if(ch != '.') {
                t.push_back(ch);
            }else{
                t = t + "[.]";
            }
        }
        return t;
    }
};