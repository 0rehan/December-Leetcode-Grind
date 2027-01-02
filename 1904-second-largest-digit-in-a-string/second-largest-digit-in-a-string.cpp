class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        unordered_map<char,int> mp;
        for(auto i : s){
            mp[i]++;
        }
        int fmax = -1;
        int smax = -1;

        for(char i = '0'; i <= '9'; i++){
            if(mp[i]!=0){
                smax = fmax;
                fmax = i - '0';
            }
        }
        return fmax!=smax ? smax : fmax; 
    }
};