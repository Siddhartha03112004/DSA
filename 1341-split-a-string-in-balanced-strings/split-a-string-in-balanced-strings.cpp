class Solution {
public:
    int balancedStringSplit(string s) {
        int n  = s.size();
        int totalR = 0;
        int totalL = 0;
        int count = 0;
        for(int  i = 0 ; i < n; i++) {
            if(s[i] == 'R') {
                totalR++;
            } else {
                totalL++;
            }

            if(totalR == totalL) {
                count++;
                totalR = 0;
                totalL = 0;
            }
        }
        return count;
    }
};