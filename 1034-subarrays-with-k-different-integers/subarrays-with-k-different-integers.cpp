class Solution {
public:

    int atmost(vector<int>& nums, int z){
        int n = nums.size();
        int r = 0;
        int l = 0;
        int ans = 0;
        unordered_map<int,int> mp;
        while(r<n){
            mp[nums[r]]++;
            while(mp.size() > z){
                mp[nums[l]]--;
                if(mp[nums[l]] == 0) mp.erase(nums[l]);
                l++;
            }
            if(mp.size() <= z ){
                ans += r-l + 1;
            }
            r++;
        }
        return ans;
    }

    int subarraysWithKDistinct(vector<int>& nums, int k) {
        int n = nums.size();
        int l = 0;
        int r = 0;
        unordered_map<int,int> mp;
        int ans = 0;
        while(r<n){
            mp[nums[r]]++;
            while(l<=r && mp.size()>k){
                mp[nums[l]]--;
                if(mp[nums[l]] == 0) mp.erase(nums[l]);
                l++;
            }
            if(mp.size() == k) {
                ans+=r-l;
            }
            r++;
        }

        int rl = atmost(nums, k);
        int ll = atmost(nums, k-1);

        return rl-ll;
    }
};