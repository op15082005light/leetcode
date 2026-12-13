class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> ans(n,vector<int>(n));

   int count=0;
    int startrow=0;
    int startcol=0;
    int endrow=n-1;
    int endcol=n-1;
    int total=n*n;

    while(count<total){
        for(int i=startcol;count<total&&i<=endcol;i++){
            ans[startrow][i]=count+1;
            count++;        
        }startrow++;
  for(int i=startrow;count<total&&i<=endrow;i++){
            ans[i][endcol]=count+1;
            count++;                  
  }    endcol--;
  for(int i=endcol;count<total&&i>=startcol;i--){
               ans[endrow][i]=count+1;
count++;
  }endrow--;
  for(int i=endrow;count<total&&i>=startrow;i--){
                 ans[i][startcol]=count+1;
count++;
  }startcol++;
    }return ans;}
};