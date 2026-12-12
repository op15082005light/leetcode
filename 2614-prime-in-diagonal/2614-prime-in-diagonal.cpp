class Solution {
public:
bool prime(int n){
    if(n==1)return false;
    for(int i=2;i*i<=n;i++){
        if(n%i==0)return false;
    }
return true;
}
    int diagonalPrime(vector<vector<int>>& nums) {
        
        int ans=0;
        for(int i=0;i<nums.size();i++){
            for(int j=0;j<nums[0].size();j++){
            if(i==j || i+j==nums.size()-1){
                if(prime(nums[i][j])){
                    ans=(ans<nums[i][j])?nums[i][j]:ans;
                }
            }}
        }return ans;
    }
};