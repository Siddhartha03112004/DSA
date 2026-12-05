class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        sort(capacity.begin(), capacity.end(), greater<int>());

        int count = 0;
        int r = 0;
        int l = 0;

        while (r < capacity.size() && l < apple.size()) {

            int curr = capacity[r];

            while (l < apple.size() && curr > 0) {

                int taken = min(curr, apple[l]);

                curr -= taken;
                apple[l] -= taken;

                if (apple[l] == 0) {
                    l++;
                }
            }

            count++;
            r++;
        }

        return count;
    }
};