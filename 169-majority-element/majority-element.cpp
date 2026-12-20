class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int cur = nums[0];
        int freq = 1;
        for(int i=1; i<n; i++){
            if(nums[i] == cur){
                freq++;
            }
            else{
                freq--;
                if(freq == 0){
                    cur = nums[i];
                    freq = 1;
                }
            }
        }
        return cur;
    }
};