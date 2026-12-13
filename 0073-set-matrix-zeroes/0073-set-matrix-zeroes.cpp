class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        vector<vector<int>>postion;
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                if(matrix[i][j]==0){
                    postion.push_back({i,j});}}}

                    while(postion.size()>0){
                    for(int k=0;k<matrix.size();k++){
                        matrix[k][postion[postion.size()-1][1]]=0;
                    }
                    for(int k=0;k<matrix[0].size();k++){
                        matrix[postion[postion.size()-1][0]][k]=0;
                    }
                    postion.pop_back();
                
        }
    }
};