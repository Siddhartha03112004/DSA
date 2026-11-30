class Solution {

    int check(int curr) {
        int rev = 0;

        while(curr > 0) {
            rev = rev * 10 + curr % 10;
            curr /= 10;
        }

        return rev;
    }

public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        for(auto it : st) {
            int dis = check(it);

            if(st.find(dis) == st.end()) {
                return it;
            }
        }

        return -1;
    }
};