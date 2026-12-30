class Solution {
public:
    int shortestSubarray(vector<int>& nums, int k) {
        int n = nums.size();
        deque<int> dq;
        vector<long long> pre(n + 1, 0);
        for (int i=0; i<n; i++) {
            pre[i+1] = pre[i] + nums[i];
        }
        int ans = n+1;
        int sum = 0;
        for(int j = 0; j<=n; j++){
            while(!dq.empty() && pre[j] - pre[dq.front()] >= k){
                ans = min(ans, j - dq.front());
                dq.pop_front();
            }
            while(!dq.empty() && pre[j] <= pre[dq.back()]){
                dq.pop_back();
            }
            dq.push_back(j);
        }
        return ans <= n ? ans : -1;
    }
};