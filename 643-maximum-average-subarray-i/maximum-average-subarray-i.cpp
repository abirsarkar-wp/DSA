class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
       int n = nums.size();

        long long sum = 0;
        for (int i = 0; i < k; i++) {
            sum += nums[i];
        }

        long long maxSum = sum;

        for (int right = k; right < n; right++) {

            sum -= nums[right - k];

            sum += nums[right];

            maxSum = max(maxSum, sum);
        }

        return static_cast<double>(maxSum) / k;
        }
};