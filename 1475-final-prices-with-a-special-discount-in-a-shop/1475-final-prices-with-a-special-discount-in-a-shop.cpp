class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
      vector<int>ans;
      for(int i=0;i< prices.size();i++){
        bool a=true;
        for(int j=i+1; j<prices.size();j++){
            if(prices[i]>=prices[j]){
                ans.push_back(prices[i]-prices[j]);
                a=0;
                break;
            }
        }if(a)ans.push_back(prices[i]);
      }  return ans;
    }
};