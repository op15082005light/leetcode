class Solution {
public:
    void sum(vector<int>& nums, int i,int j ,long long & ans, int mini ,int maxi){
        if(i==nums.size()){
            return ;}
            if(j==nums.size()){
        sum(nums, i+1, i+1, ans, INT_MAX, INT_MIN);
    return ;}

       mini=min(mini,nums[j]);
       maxi=max(maxi,nums[j]);
ans+=maxi-mini;
         sum(nums , i,j+1, ans ,mini ,maxi  );

    }


    long long subArrayRanges(vector<int>& nums) {
        if(nums.size()<2)return 0;
        long long ans=0;
        int mini=INT_MAX;
        int maxi=INT_MIN;
         sum(nums , 0,0, ans ,mini ,maxi);
         return ans;
    }
};