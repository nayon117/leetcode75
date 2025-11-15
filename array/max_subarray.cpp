
 int maxSubArray(vector<int>& nums) {
    int maxSum = nums[0], currentSum = nums[0];

    for (size_t i = 1; i < nums.size(); ++i) {
        currentSum = max(nums[i], currentSum + nums[i]);
        maxSum = max(maxSum, currentSum);
    }

    return maxSum;
 }
