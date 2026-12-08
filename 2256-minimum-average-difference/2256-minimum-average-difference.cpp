class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = 0;   // double ki jagah long long
        long long sum1 = 0;  // double ki jagah long long
        for (int i = 0; i < nums.size(); i++) {
            sum1 += nums[i];
        }
        int idx = 0;
        long long mini = LLONG_MAX; // int ki jagah long long
        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
            long long x = (sum) / (i + 1);
            long long y = (i == nums.size() - 1) ? 0 : (sum1 - sum) / (nums.size() - i - 1);
            
            long long diff = abs(x - y);
            if (diff < mini) {
                mini = diff;
                idx = i;
            }
        }
        return idx;
    }
};
