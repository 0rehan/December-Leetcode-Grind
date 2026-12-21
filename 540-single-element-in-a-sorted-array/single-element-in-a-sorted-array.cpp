class Solution {
public:
    int singleNonDuplicate(vector<int>& n) {
        int s  = 0, e = n.size()-1;
        int N = n.size();
        if(N==1) return n[0];

        while(s<=e){

            int mid = s + (e-s)/2;
            if(mid==0 && n[0]!=n[1]) return n[mid];

            if(mid==N-1 && n[N-1]!=n[N-2]) return n[mid];

            if(n[mid-1]!=n[mid] && n[mid]!=n[mid+1]) return n[mid];

            if(mid%2==0){
                if(n[mid-1]==n[mid]){
                    e = mid-1;
                }
                else {
                    s = mid+1;
                }
            }
            else{
                if(n[mid-1]==n[mid]){
                    s = mid+1;
                }
                else{
                    e = mid-1;
                }
            }

        }
        return -1;
    }
};