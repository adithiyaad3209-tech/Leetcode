class Solution {
public:
    int reverse(int x) {
        int rev_num = 0;
        int ori = x;

        if (x == INT_MIN)
            return 0;

        if (x < 0)
            x = x * (-1);

        while (x > 0) {
            int c = x % 10;
            x /= 10;

            if (rev_num > (INT_MAX - c) / 10)
                return 0;

            rev_num = rev_num * 10 + c;
        }

        if (ori < 0)
            return rev_num * (-1);

        return rev_num;
    }
};