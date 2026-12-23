class Solution {
    bool check(int n) {
        if (n == 1) return true;

        if (n <= 0) return false;

        if (n % 2 != 0) return false;

        return check(n / 2);
    }

public:
    bool isPowerOfTwo(int n) {
        return check(n);
    }
};