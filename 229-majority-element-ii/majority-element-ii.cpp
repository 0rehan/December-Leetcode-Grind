class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        int size = n/3;
        unordered_map<int,int> mp;
        for(auto i : nums){
            mp[i]++;
        }
        vector<int> ans;
        for(auto const& [val,freq] : mp){
            if(freq>size) ans.push_back(val);
        }
        return ans;
    }
};