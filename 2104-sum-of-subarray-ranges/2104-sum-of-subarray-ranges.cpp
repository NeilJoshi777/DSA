class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        for(int i=0; i<n; i++){
            long long maxi = LLONG_MIN;
            long long mini = LLONG_MAX;
            for(int j=i; j<n; j++){
                maxi = max(maxi, (long long)nums[j]);
                mini = min(mini, (long long)nums[j]);

                ans += (maxi - mini);
            }
        }
        return ans;
    }
};