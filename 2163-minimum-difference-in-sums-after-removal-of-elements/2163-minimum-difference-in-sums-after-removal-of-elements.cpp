class Solution {
public:
    long long minimumDifference(vector<int>& nums) {
        int n = nums.size() / 3;
        int len = nums.size();

        // Step 1: prefix sums of smallest n elements from first 2n using a max-heap
        priority_queue<int> maxHeap;
        vector<long long> leftSum(len, 0);
        long long leftTotal = 0;

        for (int i = 0; i < 2 * n; ++i) {
            maxHeap.push(nums[i]);
            leftTotal += nums[i];
            if (maxHeap.size() > n) {
                leftTotal -= maxHeap.top();
                maxHeap.pop();
            }
            if (maxHeap.size() == n) {
                leftSum[i] = leftTotal;
            }
        }

        // Step 2: suffix sums of largest n elements from last 2n using a min-heap
        priority_queue<int, vector<int>, greater<int>> minHeap;
        vector<long long> rightSum(len, 0);
        long long rightTotal = 0;

        for (int i = len - 1; i >= n; --i) {
            minHeap.push(nums[i]);
            rightTotal += nums[i];
            if (minHeap.size() > n) {
                rightTotal -= minHeap.top();
                minHeap.pop();
            }
            if (minHeap.size() == n) {
                rightSum[i] = rightTotal;
            }
        }

        // Step 3: Find the minimum difference between prefix and suffix sums
        long long result = LLONG_MAX;
        for (int i = n - 1; i < 2 * n; ++i) {
            result = min(result, leftSum[i] - rightSum[i + 1]);
        }

        return result;
    }
};
