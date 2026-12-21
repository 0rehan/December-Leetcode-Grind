class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if(n==0) return 0;
        unordered_map<int,int> mp;
        int mini = INT_MAX ;
        int maxi = INT_MIN;
        for(int i=0; i<n; i++){
            mp[nums[i]] = 1;
            mini = min(mini,nums[i]);
            maxi = max(maxi,nums[i]);
        }
        if(maxi>n)
        int count = 1;
        int ans = 1;
        
        for(auto const& [val,any]: mp){

            if(mp.find(val-1)==mp.end()){
                int l = 1;

                while(mp.find(val+l)!=mp.end()){
                    l++;
                }
                ans = max(ans,l);

            }


        }



        return ans;
    }
};