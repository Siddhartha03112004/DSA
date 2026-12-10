
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        unordered_map<int, int> mpp;

        for (int i = 0; i < nums.size(); i++) {
            mpp[nums[i]] = i;
        }

        for (int j = 0; j < operations.size(); j++) {
            int oldVal = operations[j][0];
            int newVal = operations[j][1];

            int idx = mpp[oldVal];

            nums[idx] = newVal;

            mpp[newVal] = idx;
            mpp.erase(oldVal);
        }

        return nums;
    }
};
