class Solution {
public:
    int secondHighest(string s) {
        int a = -1;
        int b = -1;
        for(char ch : s) {
            if(isdigit(ch)) {
                int x = ch - '0';
                if(x > a) {
                    b = a;
                    a = x;
                }else if(x > b && x != a) {
                    b = x;
                }
            }
        }
        return b;
    }
};