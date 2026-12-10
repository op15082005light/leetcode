class Solution {
public:
    bool cheak(vector<vector<char>>& bo,int a,int b){
  for(int i=0;i<9;i++){
    if(i!=b && bo[a][i]==bo[a][b])return true;
  }
  for(int i=0;i<9;i++){
    if(i!=a && bo[i][b]==bo[a][b])return true;
  }
int row = (a/3)*3;
int col = (b/3)*3;
for(int i=row; i<row+3; i++){
    for(int j=col; j<col+3; j++){
        if((i!=a || j!=b) && bo[i][j]==bo[a][b])
            return true;
    }
}

        return false;
    }


    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++){

            for(int j=0;j<9;j++){
                if(board[i][j]!='.'){
                if(cheak(board,i,j))return false;
            }}
        }return true;
    }
};