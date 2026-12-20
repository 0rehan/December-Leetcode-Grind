class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int ans = nums[0];
        int mx = nums[0];
        int mn = nums[0];
        for(int i = 1; i<n; i++){
            int cur = nums[i];
            int curmx = nums[i] * mx;
            int curmn = nums[i] * mn;
            mx = max({cur, curmx, curmn});
            mn = min({cur, curmx, curmn});
            ans = max({mx,mn,ans});
        }
        return ans;
    }
};