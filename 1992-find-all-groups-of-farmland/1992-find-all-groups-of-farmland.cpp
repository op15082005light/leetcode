class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>ans;
        vector<vector<bool>>mark(land.size(),vector<bool>(land[0].size(),0));  

        int m=land.size();
        int n=land[0].size();

        for(int i=0;i<land.size();i++){
            for(int j=0;j<land[0].size();j++){
                if(land[i][j]==0 ||mark[i][j]==1)continue;

                vector<int>loc(4);
                mark[i][j]=1;
                loc[0]=i;
                loc[1]=j;
                
                int a=i;
                int b=j;

                if(i+1<m && j+1 <n)
                int right=land[i][j+1];
                int down = land[i][j];
//right jane ke liye 
                while(b <n && land[a][b]==1){
                    b++;
                }
b--;
                while(a <m && land[a][b]==1){
                    a++;
                }
a--;
for(int x=i;x<=a;x++){
    for(int y=j ;y<=b ;y++){
        mark[x][y]=1;
    }
}

                loc[2]=a;
                loc[3]=b;
                ans.push_back(loc);

            }
        }               return ans;        
    }
};