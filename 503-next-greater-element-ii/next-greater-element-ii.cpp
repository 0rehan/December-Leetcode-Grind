class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& t) {
      int n = t.size();
        vector<int> ans (n,0);
        stack<int> st;
        for(int i=n-1;i>=0;i--){
            st.push(t[i]);
        }
        for(int i = n-1; i>=0; i--){
            while(!st.empty() && st.top()<=t[i]){
                st.pop();
            }
            if(!st.empty() && st.top()>t[i]){
                ans[i] = st.top();
            }
            else{
                ans[i]=-1;
            }
            st.push(t[i]);
        }
        return ans;
    }
};