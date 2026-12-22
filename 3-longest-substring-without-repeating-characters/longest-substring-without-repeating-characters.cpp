class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        unordered_map<char,int> mp;
        int l = 0;
        int r = 0;
        int ans = 0;
        int cur = 0;
        while(r<n){
            if(mp[s[r]] > 0){
                while( l<r && mp[s[r]] > 0){
                    mp[s[l]]--;
                    l++;
                }
                mp[s[r]]++;
                r++;
                cur = r-l;
            }
            else{
                mp[s[r]] = 1;
                r++;
                cur++;
            }
            ans = max(ans, cur);
        }
        return ans;
    }
};