class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>>nums;
        nums.push_back({1});
        if (numRows == 1) return nums;
        nums.push_back({1, 1});
        if (numRows == 2) return nums;
        for(int i=1;i<numRows-1;i++){
            vector<int>temp;
            temp.push_back(1);
            for(int j = 0;j<nums[i].size()-1;j++){
                temp.push_back(nums[i][j]+nums[i][j+1]);
            }
            temp.push_back(1);
            nums.push_back(temp);
        }
        return nums;
    }
};