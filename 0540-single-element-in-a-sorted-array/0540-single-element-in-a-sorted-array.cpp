class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size() - 1;

        if(n == 0) return nums[0];
        int start = 0, end = n;

        while(start <= end) {
            int mid = start + (end - start)/2;

            if(mid == 0 && nums[0] != nums[1]) return nums[mid];
            if(mid == n && nums[n] != nums[n - 1]) return nums[mid];

            if(nums[mid-1] != nums[mid] && nums[mid] != nums[mid+1]) return nums[mid];

            if(mid % 2 == 0) {// even case
                if(nums[mid-1] ==nums[mid]) {
                    end = mid - 1;
                } else {
                    start = mid + 1;
                }
            } else {
                if(nums[mid-1] ==nums[mid]) {
                    start = mid + 1;
                } else {
                    end = mid - 1;
                }
            }
        }
        return -1;
    }
};