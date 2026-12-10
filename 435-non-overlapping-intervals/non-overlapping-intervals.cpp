class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        vector<vector<int>> ans;
        int count = 0;

        sort(intervals.begin(), intervals.end());

        for(int i = 0; i < intervals.size(); i++) {
            if(ans.empty() || ans.back()[1] <= intervals[i][0]) {
                ans.push_back(intervals[i]);
            }
            else {
                count++;

                if(intervals[i][1] < ans.back()[1]) {
                    ans.back() = intervals[i];
                }
            }
        }

        return count;
    }
};