class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int length = 1;
        int count = 1;
        int r   =  -1;
        for(int i = 0 ; i < nums.size(); i++) {
            if(r != -1) {
                if(nums[i] > nums[r]) {
                    length++;
                    count = max(length , count);
                } else {
                    length = 1;
                }
            }
             r = i;
        }
        return count;
    }
};