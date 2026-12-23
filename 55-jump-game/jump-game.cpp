class Solution {
public:
    int n;
    vector<int> dp;
    bool solve(int i, int n, vector<int>& nums){
        if(i >= n ) return false;
        if(i == n-1) return true;
        if(nums[i] == 0) return false;
        if(dp[i] != -1) return dp[i];

        // if(solve(i+1, n, nums)){
        //     return dp[i] = true;
        // }
        // if(solve(i + nums[i], n, nums)){
        //     return dp[i] = true;
        // }
        // return false;

        for(int j = 1; j<=nums[i]; j++){
            if(solve(i + j, n, nums)){
                return dp[i] = true;
            }
        }
        return dp[i] = false;
    }

    bool canJump(vector<int>& nums) {
        n = nums.size();
        dp.assign(n+1, -1);
        return solve(0,n,nums);
    }
};