class Solution {
public:
    int maximumGap(vector<int>& nums) {
        if (nums.size() < 2) {
            return 0;
        }
        sort(nums.begin(), nums.end());

        int max_gap = 0;
        for (int i = 1; i < nums.size(); i++) {
            int gap = nums[i] - nums[i - 1];
            max_gap = max(max_gap, gap);
        }
        return max_gap;
    }
};