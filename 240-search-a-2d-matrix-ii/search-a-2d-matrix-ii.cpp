class Solution {
public:
    bool searchMatrix(vector<vector<int>>& m, int target) {
        int r = m.size()-1;
        int c = m[0].size()-1;
        int i=0;
        int j=c;

        while(i<=r && j>=0){
            if(target == m[i][j]) return true;
            if(m[i][j]>target) j--;
            else i++;
        }
        return false;
    }
};