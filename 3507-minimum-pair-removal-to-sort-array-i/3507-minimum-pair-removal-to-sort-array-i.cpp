class Solution {
public:
    int minimumPairRemoval(vector<int>& nums) {
        vector<long long> arr(nums.begin(), nums.end());
        int operations = 0;

        auto isNonDecreasing = [&]() {
            for (size_t i = 1; i < arr.size(); ++i) {
                if (arr[i] < arr[i - 1]) {
                    return false;
                }
            }
            return true;
        };

        while (arr.size() > 1 && !isNonDecreasing()) {
            long long minSum = arr[0] + arr[1];
            size_t minIdx = 0;

            for (size_t i = 1; i + 1 < arr.size(); ++i) {
                long long pairSum = arr[i] + arr[i + 1];
                if (pairSum < minSum) {
                    minSum = pairSum;
                    minIdx = i;
                }
            }

            arr[minIdx] = minSum;
            arr.erase(arr.begin() + minIdx + 1);
            ++operations;
        }

        return operations;
    }
};