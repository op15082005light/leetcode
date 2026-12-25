class Solution {
public:
    vector<vector<int>> mergeArrays(vector<vector<int>>& nums1, vector<vector<int>>& nums2) {
        vector<vector<int>>ans;
        if(nums1.size()==0 && nums2.size()==0)return ans;
        if(nums1.size()==0)return nums2;
        if(nums2.size()==0)return nums1;

        int i=0;
        int j=0;
        int m=nums1.size()-1;
        int n=nums2.size()-1;

        while(i<=m && j<=n){
            if(nums1[i][0]==nums2[j][0]){
                ans.push_back({nums1[i][0],nums1[i][1]+nums2[j][1]});
                i++;
                j++;
            }else if(nums1[i][0]>nums2[j][0]){
                ans.push_back({nums2[j][0],nums2[j][1]});
                j++;
            }else {
                ans.push_back({nums1[i][0],nums1[i][1]});
                i++;
            }
        }
        while(i<=m){
                ans.push_back({nums1[i][0],nums1[i][1]});
                i++;}
                while(j<=n){
                ans.push_back({nums2[j][0],nums2[j][1]});
                j++;

                }return ans;

    }
};