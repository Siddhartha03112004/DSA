class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<char, vector<int>> spp;
        unordered_map<char, vector<int>> tpp;

        for(int i = 0; i < s.size(); i++) {
            spp[s[i]].push_back(i);
            tpp[t[i]].push_back(i);
        }

        long long sum = 0;

        for(auto it : spp) {
            char ch = it.first;
            vector<int> freq = it.second;

            if(tpp.find(ch) != tpp.end()) {
                vector<int> secFreq = tpp[ch];

                int i = 0, j = 0;

                while(i < freq.size() && j < secFreq.size()) {
                    sum += abs(freq[i] - secFreq[j]);
                    i++;
                    j++;
                }
            }
        }

        return sum;
    }
};