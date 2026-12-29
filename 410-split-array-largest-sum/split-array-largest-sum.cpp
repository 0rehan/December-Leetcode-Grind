class Solution {
public:

    bool check(vector<int>& nums, int n , int limit, int guess){
        int k = 1;
        int val = 0;
        int ans = INT_MIN;
        for(int i=0; i<n; i++){
            if(val+nums[i]<=guess){
                val+=nums[i];
                //ans = max(ans,)
            }
            else{
                k++;
                val = nums[i];
                if(k>limit) return false;
            }
        }
        return true;
    }

    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        int l =0;
        int  h = 0;
        int res = h;
        for(int i=0;i<n; i++){
            l  = max(l, nums[i]);
            h += nums[i];
        }
        int sum = h;
        while(l<=h){
            int mid = l + (h-l)/2;
            if(check(nums,n,k,mid)){
                res = mid;
                h = mid-1;
            }
            else{
                l = mid+1;
            }
        }
        return res;
    }
};