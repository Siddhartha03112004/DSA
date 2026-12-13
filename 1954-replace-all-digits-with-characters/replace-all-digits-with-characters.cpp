class Solution {
public:
    string replaceDigits(string s) {
        
        for (int i = 1; i < s.size(); i++) {
           
                if (i % 2 != 0) {
                    char ans = s[i-1] + (s[i] - '0');
                    s[i] = ans;
                }
            
        }
        return s;
    }
};