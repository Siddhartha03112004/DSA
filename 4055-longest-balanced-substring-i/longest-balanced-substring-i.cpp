class Solution {
public:
    int longestBalanced(string s) {
        int length = 0;

        for (int i = 0; i < s.size(); i++) {
            int hash[26] = {0};

            for (int j = i; j < s.size(); j++) {
                hash[s[j] - 'a']++;

                int mn = INT_MAX;
                int mx = INT_MIN;

                for (int k = 0; k < 26; k++) {
                    if (hash[k] > 0) {
                        mn = min(mn, hash[k]);
                        mx = max(mx, hash[k]);
                    }
                }

                if (mn == mx) {
                    length = max(length, j - i + 1);
                }
            }
        }

        return length;
    }
};