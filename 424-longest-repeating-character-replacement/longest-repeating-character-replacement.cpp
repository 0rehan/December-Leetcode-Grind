class Solution {
public:

    int findmax(vector<int>& f){
        int maxnum = INT_MIN;
        for(auto i:f){
            if(i>maxnum){
                maxnum=i;
            }
        }
        return maxnum;
    }

    int characterReplacement(string s, int k) {
        int res = INT_MIN;
        int n = s.size();
        int l=0;
        vector<int> f(256,0);
        
        for( int h=0;h<n;h++){
            f[s[h]]++;
            int len = h-l+1;
            int maxcnt = findmax(f);
            int diff = len-maxcnt;

            while(diff>k){
                f[s[l]]--;
                l++;
                len = h-l+1;
                diff = len-maxcnt;
            }
            res = max(res,len);
        }
        return res;
    }
};