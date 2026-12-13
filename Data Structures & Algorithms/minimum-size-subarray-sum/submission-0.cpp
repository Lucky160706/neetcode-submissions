class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int total = 0;

        int l = 0;

        int min_len = INT_MAX;

        for (int r = 0; r < nums.size(); r++) {
            total += nums[r];

            while (total >= target) {
                min_len = min(min_len, r - l + 1);
                total -= nums[l++];
            }
        }

        return min_len == INT_MAX ? 0 : min_len;
    }
};