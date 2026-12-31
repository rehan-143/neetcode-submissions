class Solution {
public:
    int reverse(int x) {
        long long res = 0;  // use long long to detect overflow

        while (x != 0) {
            int digit = x % 10;
            res = res * 10 + digit;

            if (res > INT_MAX || res < INT_MIN)
                return 0; // overflow detected

            x /= 10;
        }

        return (int)res;
    }
};
