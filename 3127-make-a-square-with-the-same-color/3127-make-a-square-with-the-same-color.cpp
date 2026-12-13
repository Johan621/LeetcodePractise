class Solution {
public:
    bool canMakeSquare(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        for(int i=0;i<2;i++){
            for(int j=0;j<2;j++){
                int black = 0;
                int white = 0;
                for(int x=i;x<i+2;x++){
                    for(int y=j;y<j+2;y++){
                        if(grid[x][y] == 'B')
                            black++;
                        else
                            white++;
                    }
                }
                if(black >= 3 || white >= 3) return true;
            }
        }
        return false;
    }
};