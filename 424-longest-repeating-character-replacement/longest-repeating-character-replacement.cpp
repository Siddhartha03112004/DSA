
class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int l = 0, r = 0;
        int maxLen = 0;
        int maxFreq = 0;

        int hash[26] = {0};

        while (r < n) {
            // Increase frequency of current character
            hash[s[r] - 'A']++;

            // Update maximum frequency
            maxFreq = max(maxFreq, hash[s[r] - 'A']);

            // Shrink window if replacements exceed k
            if ((r - l + 1) - maxFreq > k) {
                hash[s[l] - 'A']--;
                l++;
            }

            // Update maximum window length
            maxLen = max(maxLen, r - l + 1);

            r++;
        }

        return maxLen;
    }
};
