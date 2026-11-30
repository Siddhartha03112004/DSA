class Solution {
public:
    int smallestEvenMultiple(int n) {

        int mini = INT_MAX;

        for(int i = n; i <= 2 * n; i++) {
            if(i % 2 == 0 && i % n == 0) {
                mini = min(mini, i);
                break;
            }
        }

        return mini;
    }
};