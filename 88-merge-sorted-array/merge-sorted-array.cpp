
class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n){
         n = nums1.size();
         m = nums2.size();
        vector<int> ans(n);
        int i = 0, j = 0;
        int cur = 0;
        while(i < n-m && j < m && cur < n){
            if(nums1[i]<=nums2[j]){
                ans[cur++] = nums1[i++];
            }else{
                ans[cur++] = nums2[j++];
            }
        }
        while(i<n-m && cur < n){
            ans[cur++] = nums1[i++];
        }
        while(j<m && cur < n){
            ans[cur++] = nums2[j++];
        }
        for(int i=0; i<n; i++){
            nums1[i] = ans[i];
        }
    }
};