class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long sum = 0;
        int len = 0;
        int l = 0;
        int r = 0;
        int n = nums.size();
        unordered_map<int,int> mp;
        long long ans = 0;
        vector<long long> pre(n,nums[0]);
        for(int i=1; i<n; i++){
            pre[i] = pre[i-1] + nums[i];
        }
        for( r; r<k; r++){
            sum+=nums[r];
            mp[nums[r]]++;
        }
        if(mp.size() == k){
            ans = sum;
        }
        while(r<n){
            
            sum+=nums[r];
            mp[nums[r]]++;
            sum-=nums[l];
            mp[nums[l]]--;
            if(mp[nums[l]] == 0) mp.erase(nums[l]);
            l++;
            r++;
            if(mp.size() == k) {
                ans = max(ans, sum);
            }
        }
        return ans;
    }
};