class Solution {
private:
    static bool compare(int a, int b) {
        return a > b;
    }

public:
    int findKthLargest(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end(), compare);
        return nums[k - 1];
    }
};