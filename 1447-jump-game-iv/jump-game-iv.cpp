class Solution {
public:
    int minJumps(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return 0;
        unordered_map<int, vector<int>> mp;
        queue<int> q;
        int ans = 0;
        vector<bool> vis(n, false);
        for(int i=0; i<n; i++){
            mp[nums[i]].push_back(i);
        }
        q.push(0);
        vis[0] = true;
        while(!q.empty()){
            int sz = q.size();
            while(sz--){
                int i = q.front();
                q.pop();
                if(i == n-1) return ans;
                if(i-1>=0 && !vis[i-1]) q.push(i-1);
                if(i+1<n && !vis[i+1]) q.push(i+1);
                auto it = mp.find(nums[i]);
                if(it != mp.end()){
                    for(int j : it->second){
                        if(!vis[j]){
                            vis[j] = true;
                            q.push(j);
                        }
                    }
                    mp.erase(it);
                }
            }
            ans++;
        }
        return -1;
    }
};