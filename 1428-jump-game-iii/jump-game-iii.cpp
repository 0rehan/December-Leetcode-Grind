class Solution {
public:
    bool canReach(vector<int>& nums, int start) {
        int n = nums.size();
        queue<int> q;
        vector<bool> vis(n, false);
        q.push(start);
        while(!q.empty()){
            int i = q.front();
            q.pop();
            vis[i] = true;
            if(nums[i] == 0) return true;
            int p = i + nums[i];
            int m = i - nums[i];
            if(p >= 0 && p < n && !vis[p]) q.push(p);
            if(m >= 0 && m < n && !vis[m]) q.push(m);
        }
        return false;
    }
};