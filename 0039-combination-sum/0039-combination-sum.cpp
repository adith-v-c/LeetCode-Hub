class Solution {
public:
void backtrack(vector<int>&nums , vector<vector<int>>&ans , vector<int>&current ,int target, int idx , int sum){
    if(sum == target){
        ans.push_back(current);
        return;
    }
    for(int i = idx;i<nums.size();i++){
        int temp = sum+nums[i];
        if(temp>target){
            break;
        }
        current.push_back(nums[i]);
        backtrack(nums,ans,current,target,i,sum+nums[i]);
        current.pop_back();
    }
}
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int>current;
        sort(candidates.begin(),candidates.end());
        backtrack(candidates,ans,current,target,0,0);
        return ans;
    }
};