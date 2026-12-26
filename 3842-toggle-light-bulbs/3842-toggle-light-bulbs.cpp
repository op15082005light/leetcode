class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& b) {
        sort(b.begin(),b.end());
        vector<int>ans;
        if(b.size()==0)return ans;
        int count =0;
        int n=b[0];
        for(int i=0;i<b.size();i++){
            if(n!=b[i]){
                if(count%2==1){
                    ans.push_back(n);
                }
                n=b[i];
                count=1;
            }else{
                count++;
            }
         } if(count%2==1)ans.push_back(n);
        return ans;
    }
};