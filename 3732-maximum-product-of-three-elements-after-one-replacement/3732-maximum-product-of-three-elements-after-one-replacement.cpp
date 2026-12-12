class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int z_cnt = 0;
        // for(int num : nums){
        //     if(num == 0){
        //         z_cnt++;
        //         if(z_cnt >= 2){
        //             return 0;
        //         }
        //     }
        // }
        long long x = 100000;
        sort(nums.begin(),nums.end());
        long long prod1 = 1LL * nums[nums.size() - 1] * nums[nums.size() - 2] * x;
        long long prod2 = 1LL * nums[0] * nums[1] * x;
        long long prod3 = 1LL * nums[0] * nums[nums.size() - 1] * (-x);

        long long res = max({prod1,prod2,prod3});
        
        
        return res;
    }
};