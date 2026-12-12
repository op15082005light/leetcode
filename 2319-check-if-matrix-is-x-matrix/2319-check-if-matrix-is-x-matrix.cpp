class Solution {
public:
    bool checkXMatrix(vector<vector<int>>& grid) {
        
      /*  int i=0;
        int j=0;
        while(i<grid.size() && j<grid[0].size()){
            if(grid[i][j]==0){
                return false;
            }else{
                grid[i][j]=0;
                i++;
                j++;
            }
        }
        i=0;
        j=grid[0].size()-1;
        while(i<grid.size() && j>=0){
            if(grid[i][j]==0){
                return false;
            }else{
                grid[i][j]=0;
                i++;
                j--;
            }
        }*/
        
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(i==j || i+j == grid.size()-1){
                    if(grid[i][j]==0)return false;
                }
              else  if(grid[i][j]!=0)return false;
            }
        }return true;
    }
};