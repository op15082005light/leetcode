class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        int pos=-1;
        for(int i=0;i<arr.size()-1;i++){
            if(arr[i]==0){
                int p=arr.size()-1;
                
                while(p>i){
                    arr[p]=arr[p-1];
                    p--;
                }i++;
            }
        }
    }
};