class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
   vector<int> ans;

         int count=0;
    int startrow=0;
    int startcol=0;
    int endrow=matrix.size()-1;
    int endcol=matrix[0].size()-1;
    int total=(endrow+1)*(endcol+1);
    while(count<total){
        for(int i=startcol;count<total&&i<=endcol;i++){
            ans.push_back(matrix[startrow][i]);
            count++;        
        }startrow++;
  for(int i=startrow;count<total&&i<=endrow;i++){
            ans.push_back(matrix[i][endcol]);
            count++;                  
  }    endcol--;
  for(int i=endcol;count<total&&i>=startcol;i--){
                ans.push_back(matrix[endrow][i]);
count++;
  }endrow--;
  for(int i=endrow;count<total&&i>=startrow;i--){
                ans.push_back(matrix[i][startcol]);
count++;
  }startcol++;
    }return ans;
    }
};