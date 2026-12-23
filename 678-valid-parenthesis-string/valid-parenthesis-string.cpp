class Solution {
public:

    // bool check(string& m){
    //     stack<char> st;
    //     int i = 0;
    //     int n = m.size();
    //     while(i!=n){
    //         if(m[i] == '('){
    //             st.push(m[i]);
    //         }
    //         else if(m[i] == ')'){
    //             if(st.empty()) return false;
    //             if(st.top() == '('){
    //                 st.pop();
    //             }
    //         }
    //         i++;
    //     }
    //     return (st.empty()) ? true : false;
    // }
    int dp[101][101];
    bool solve(int i, int n, string s, int c){
        if(c<0) return false;
        if(i == n){
            return (c==0) ? true : false;
        }

        if(dp[i][c]!=-1) return dp[i][c];

        if(s[i] == '(') return solve(i+1, n, s, c+1);
        if(s[i] == ')') return solve(i+1, n, s, c-1);

        return dp[i][c] = solve(i+1, n, s, c+1) || solve(i+1, n, s, c-1) || solve(i+1, n, s, c);

    }

    bool checkValidString(string s) {
        int n = s.size();
        int c = 0;
        memset(dp, -1, sizeof(dp));
        return solve(0, n, s, c);
    }
};