/**
 * @param {number[]} nums
 * @param {number} k
 * @return {number}
 */
var findMaxAverage = function(nums, k) {
    let currentsum = 0
    for(let i = 0; i < k; i++) {
        currentsum = currentsum + nums[i]
    }

    let maxsum = currentsum

    for(let j = k; j < nums.length; j++) {
        currentsum = currentsum + nums[j] - nums[j - k]
        if(currentsum > maxsum) {
            maxsum = currentsum
        }
    }

    return maxsum/k
};