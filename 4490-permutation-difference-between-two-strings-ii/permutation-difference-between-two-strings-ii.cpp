class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<char, vector<int>> mpp1;
        unordered_map<char, vector<int>> mpp2;

        for (int i = 0; i < s.size(); i++) {
            mpp1[s[i]].push_back(i);
            mpp2[t[i]].push_back(i);
        }

        long long sum = 0;

        for (auto it : mpp1) {
            char ch = it.first;
            vector<int> v1 = it.second;
            vector<int> v2 = mpp2[ch];

            for (int i = 0; i < v1.size(); i++) {
                sum += abs(v1[i] - v2[i]);
            }
        }

        return sum;
    }
};