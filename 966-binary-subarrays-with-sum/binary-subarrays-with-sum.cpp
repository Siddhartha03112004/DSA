class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int  n = nums.size();
        unordered_map<int , int> mpp;
        int count =0;
        int sum = 0;
        mpp[0] = 1;
        for(int i = 0 ; i < n ; i++) {
            sum += nums[i];
            int target = sum - goal;

            if(mpp.find(target) != mpp.end()) {
                count += mpp[target];
            }

            mpp[sum]++;
        }
        return count;
    }
};