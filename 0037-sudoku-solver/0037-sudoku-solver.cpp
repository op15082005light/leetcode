class Solution {
public:
    bool cheak(vector<vector<char>>& bo,int a,int b){
  for(int i=0;i<9;i++){
    if(i!=b && bo[a][i]==bo[a][b])return false;
  }
  for(int i=0;i<9;i++){
    if(i!=a && bo[i][b]==bo[a][b])return false;
  }
 int row = (a/3)*3;
 int col = (b/3)*3;
 for(int i=row; i<row+3; i++){
    for(int j=col; j<col+3; j++){
        if((i!=a || j!=b) && bo[i][j]==bo[a][b])
            return false;
    }
}       return true;
    }
void fill(vector<vector<char>>& bo,bool &ans){
   
 for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
         if(bo[i][j]=='.'){
            for(int k=1;k<10;k++){
                bo[i][j]='0'+k;
                if(cheak(bo,i,j)){
                    fill(bo,ans);
                }
                    if(ans)return;
                    bo[i][j]='.';
         }return;
            }
            }

 }
 ans=true;
 }
    void solveSudoku(vector<vector<char>>& board) {
        bool ans=false;
        fill(board,ans);
    }
};