class Solution {
public:
    int numberOfSubstrings(string s) {
        int n = s.size();
        int l = 0, r = 0;
        int count = 0;
        int hash[3] = {1, 1, 1}; // only need a, b, c
        int ans = 0;

        while (r < n) {
            if (hash[s[r] - 'a'] > 0) count++;
            hash[s[r] - 'a']--;

            while (count == 3) {
                ans += (n - r); // all substrings from l to (r ... n-1)

                hash[s[l] - 'a']++;
                if (hash[s[l] - 'a'] > 0) {
                    count--;
                }
                l++;
            }
            r++;
        }

        return ans;
    }
};