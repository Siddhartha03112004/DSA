class Solution {
public:
    int firstMatchingIndex(string s) {
        int n  = s.size();
    
        for(int i = 0 ; i < n; i++) {
            int l = i;
            int r =  n - i   - 1;
                    
            if(s[l] == s[r]) {
                return i;
            }

        }
    return -1;
        
    }
};