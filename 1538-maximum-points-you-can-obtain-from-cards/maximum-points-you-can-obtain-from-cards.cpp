class Solution {
public:
    int maxScore(vector<int>& nums, int k) {
        int n = nums.size();
        int l = 0;
        int r = 0;
        int cur = 0;
        int ans = 0;
        while(r<k){
            cur+=nums[r++];
        }
        ans = max(ans, cur);
        int c = 0;
        l = n-1;
        r = k-1;
        while(c<k){
            cur+=nums[l%n];
            cur-=nums[r%n];
            ans = max(ans, cur);
            l--;
            r--;
            c++;
        }
        return ans;
    }
};