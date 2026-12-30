class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        queue<pair<int,int>> nq;
        vector<vector<bool>> vis(n, vector<bool> (m, false));
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(grid[i][j] == 2){
                    vis[i][j] = true;
                    nq.push({i,j});
                }
                if(grid[i][j] == 0){
                    vis[i][j] = true;
                }
            }
        }
        int idxi[] = {1,0,-1,0};
        int idxj[] = {0,1,0,-1};
        int ans = 0;

        while(!nq.empty()){
            queue<pair<int,int>> q = nq;
            nq = {};
            while(!q.empty()){
                auto idx = q.front();
                q.pop();
                int i = idx.first;
                int j = idx.second;
                for(int k = 0; k<4; k++){
                    int ni = i + idxi[k];
                    int nj = j + idxj[k];
                    if(ni < 0 || ni >= n || nj < 0 || nj >= m || vis[ni][nj]) continue;
                    vis[ni][nj] = true;
                    nq.push({ni,nj});
                }
            }
            if(!nq.empty())  ans++;
        }

        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(vis[i][j] == false) return -1;
            }
        }

        return ans;
    }
};