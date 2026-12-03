class Solution {
public:
    vector<vector<int>>res;
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int>sub;
        f(0,0,sub,nums,target);
        return res;
    }
    void f(int ind,int sum, vector<int>& sub, vector<int>& nums, int target){
        if(sum == target){
            res.push_back(sub);
            return;
        }
        if(sum > target || ind >= nums.size()){
            return;
        }
        sub.push_back(nums[ind]);
        sum += nums[ind];
        f(ind, sum, sub, nums, target);
        sum -= nums[ind];
        sub.pop_back();
        f(ind+1, sum, sub, nums,target);
    }
};
