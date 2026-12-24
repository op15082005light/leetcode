class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        map<int,int> freq;
        map<int,int> first;
        map<int,int> last;
        int degree=0;
        for(int i=0;i<nums.size();i++){
            freq[nums[i]]++;
            if(first.find(nums[i])==first.end()){
                first[nums[i]]=i;
            }

            last[nums[i]]=i;

            degree=max(degree,freq[nums[i]]);
        }

        int ans=nums.size();

        for(auto it:freq){
            if(it.second==degree){
                int len=last[it.first]-first[it.first]+1;
                ans=min(ans,len);
            }
        }

        return ans;
    }
};