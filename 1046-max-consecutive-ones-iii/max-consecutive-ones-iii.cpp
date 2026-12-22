class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();
        int zcount = 0;
        int l = 0;
        int r = 0;
        int cur = 0;
        int ans = 0;
        while(r<n){
            if(nums[r] == 1){
                r++;
                cur = r - l + 1;
                ans = max(ans, cur);
            }
            else if(zcount < k) {
                r++;
                zcount++;
                cur = r - l + 1;
                ans = max(ans, cur);    
            }
            else{
                while(zcount == k){
                    if(nums[l] == 0){
                        zcount -= 1;
                    }
                    l++;
                }
                ans = max(ans, r - l + 1);
            }
        }
        return ans - 1;
    }
};