class Solution {
public:
    int m , n ;
    vector<vector<int>> res;
        vector<vector<int>> direction = {{0,1},{0,-1},{1,0},{-1,0}};
    void dfs(vector<vector<int>>& land , int i , int j , int &br , int &bc){
        land[i][j] = 0 ;
        br = max(br,i);
        bc = max(bc,j);

        for(auto &dir : direction){
            int nr = i+dir[0];
            int nc = j +dir[1];
            if(nr>=0 && nr < m && nc >= 0 && nc < n && land[nr][nc]==1){
                dfs(land,nr,nc,br,bc);
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();
        for(int i= 0 ; i < m ; i++){
            for(int j = 0 ; j < n ; j++){
                if(land[i][j]==1){
                    int tr = i;
                    int tc = j;
                    int br = -1 ;
                    int bc = -1 ;
                    dfs(land,i,j,br,bc);
                    res.push_back({tr,tc,br,bc});
                }
            }
        }
        return res;
    }
};