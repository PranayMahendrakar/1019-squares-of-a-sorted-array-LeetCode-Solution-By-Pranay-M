class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int> result(n);
        int l = 0, r = n - 1, idx = n - 1;
        while (l <= r) {
            int left = nums[l] * nums[l];
            int right = nums[r] * nums[r];
            if (left > right) {
                result[idx--] = left;
                l++;
            } else {
                result[idx--] = right;
                r--;
            }
        }
        return result;
    }
};