class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mpp;

        // Count frequency of each string
        for(string s : arr) {
            mpp[s]++;
        }

        // Find kth distinct string in original order
        for(string s : arr) {
            if(mpp[s] == 1) {
                k--;

                if(k == 0) {
                    return s;
                }
            }
        }

        return "";
    }
};