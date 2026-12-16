class Solution {
public:
    int lengthOfLastWord(string s) {
        int n = s.size();
        string curr = "";
        vector<string> ans;

        for (int i = 0; i < n; i++) {
            if (s[i] != ' ') {
                curr += s[i];
            } 
            else {
                if (!curr.empty()) {
                    ans.push_back(curr);
                    curr = "";
                }
            }
        }

        if (!curr.empty()) {
            ans.push_back(curr);
        }

        int m = ans.size();
        return ans[m - 1].size();
    }
};