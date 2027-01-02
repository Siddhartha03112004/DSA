class Solution {
public:
    int secondHighest(string s) {
        int hash[10] = {0};
        for (int i = 0; i < s.size(); i++) {
            if (isdigit(s[i])) {
                hash[s[i] - '0']++;
            }
        }

        int slargest = -1;
        int largest = -1;
        for (int i = 0; i < 10; i++) {
            if (hash[i] > 0) {
                if (i > largest) {
                    slargest = largest;
                    largest = i;
                } else if (i < largest && i > slargest) {
                    slargest = i;
                }
            }
        }
        return slargest;
    }
};