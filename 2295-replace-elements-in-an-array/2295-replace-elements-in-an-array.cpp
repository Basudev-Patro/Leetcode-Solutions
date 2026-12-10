class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mpp;
        for(int i = 0;i < nums.size(); i++){
            mpp[nums[i]] = i;
        }
        for(int i = 0; i < operations.size(); i++){
            int temp = mpp[operations[i][0]];
            nums[temp] = operations[i][1];
            mpp[operations[i][1]] = temp;
            mpp.erase(operations[i][0]);
            
        }
        return nums;
    }
};