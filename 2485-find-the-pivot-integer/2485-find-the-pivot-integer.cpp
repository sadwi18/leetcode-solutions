class Solution {
public:
    int pivotInteger(int n) {
        int left = 1, right = n;
        int l = 1, r = n;
        while (left < right) {
            if (l < r) {
                left++;
                l += left;
            }
            else if (l > r) {
                right--;
                r += right;
            }
            else {
                left++;
                l += left;
                right--;
                r += right;
            }
        }
        if (l == r)
            return left;
        return -1;
    }
};
