class Solution {
public:

int path(int i,int j,int m,int n,vector<vector<int>> & dp){
    if(i>=m || j>=n)return 0;
    if(dp[i][j]!=0)
        return dp[i][j];
    if(i==m-1 && j==n-1)
            return dp[i][j]=1;
    //down 
       dp[i][j]= path(i+1,j,m,n,dp)+ path(i,j+1,m,n,dp);
        
     return dp[i][j];

}
    int uniquePaths(int m, int n) {
 vector<vector<int>>dp(m,vector<int>(n,0));
 dp[m-1][n-1]=1;
       return path(0,0,m,n,dp);
    
    }
};