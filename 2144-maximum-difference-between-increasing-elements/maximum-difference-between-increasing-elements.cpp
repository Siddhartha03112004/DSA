class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int n = nums.size();
        int ans = -1;

        for(int i = 0 ; i < n ; i++) {
            for(int j = i +1 ; j < n;j ++) {
                int diff = nums[j] - nums[i];
                if(diff == 0) {
                    break;
                }
                if(diff >  ans) {
                    ans = diff;
                }
            }
        }
        return ans;
    }
};