class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        int m1 = 0;
        int m2 = 0;

        for(int i = 0; i < nums.size(); i++) {

            int a = abs(nums[i]);

            if(a >= m1) {
                m2 = m1;
                m1 = a;
            }
            else if(a > m2) {
                m2 = a;
            }
        }

        return 100000LL * m1 * m2;
    }
};