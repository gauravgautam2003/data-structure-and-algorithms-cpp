class Solution {
public:
    int solve(int idx, int Target, vector<int>& nums) {

        if (idx == nums.size()) {
            return Target == 0 ? 1 : 0;
        }

        int plus = solve(idx + 1, Target - nums[idx], nums);
        int minus = solve(idx + 1, Target + nums[idx], nums);

        return plus + minus;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        return solve(0, target, nums);
    }
};
