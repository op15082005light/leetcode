class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        
         vector<int>ans;
         int p=0;
         int m=nums.size();
         int n=0;
         while(ans.size()<m){
                while(p<m && nums[p]<0)p++;
                ans.push_back(nums[p]);
                p++;
                while(n<m && nums[n]>0)n++;
                ans.push_back(nums[n]);
                n++;
            
         }
           
         return ans;
    }
};