class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long>prefixsum(n, 0);
        vector<long long>suffixsum(n, 0);
        prefixsum[0] = nums[0];
        suffixsum[n - 1] = nums[n - 1];

        for(int i = 1; i < n; i++){
            prefixsum[i] = nums[i] + prefixsum[ i - 1];
        }

        for(int i = n - 2; i >= 0; i--){
            suffixsum[i] = nums[i] + suffixsum[i + 1];
        }

        int mini = INT_MAX;
        int ans = 0;
        for(int i = 0; i < n; i++){
            long long avg1 = (prefixsum[i] / (i + 1));

            long long avg2 = 0;
            if(i != n - 1){
            avg2 = (suffixsum[i + 1] / (n - i - 1));
            }
            long long diff = abs(avg1 - avg2);

            if(diff < mini){
                mini = diff;
                ans = i;
            }
        }
        return ans;
    }
};