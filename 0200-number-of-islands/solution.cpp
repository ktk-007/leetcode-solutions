class Solution {
public:
    int rows,cols;
    void sink(vector<vector<char>>& grid,int r,int c){
        if(r<0 || r>=rows || c<0 || c>=cols)return;
        if(grid[r][c]!='1')return;
        grid[r][c]=0;
        sink(grid,r+1,c);
        sink(grid,r-1,c);
        sink(grid,r,c+1);
        sink(grid,r,c-1);
    }
    int numIslands(vector<vector<char>>& grid) {
        rows=grid.size();
        cols=grid[0].size();
        int c=0;
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(grid[i][j]=='1'){
                    c++;
                    sink(grid,i,j);
                }
            }
        }
        return c;
    }
};
