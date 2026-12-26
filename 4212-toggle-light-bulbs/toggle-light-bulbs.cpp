class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> ans(101, false);
        vector<int> count;

        for(int i = 0; i < bulbs.size(); i++) {
            int j = bulbs[i];
            ans[j] = !ans[j];
        }

        for(int i = 1; i < ans.size(); i++) {
            if(ans[i] == true) {
                count.push_back(i);
            }
        }

        return count;
    }
};