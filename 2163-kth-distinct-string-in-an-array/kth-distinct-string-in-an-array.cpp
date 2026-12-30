class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string, int> mpp;

        for(string ch : arr) {
            mpp[ch]++;
        }

        for(string ch : arr) {
            if(mpp[ch] == 1) {
                k--;

                if(k == 0) {
                    return ch;
                }
            }
        }

        return "";
    }
};