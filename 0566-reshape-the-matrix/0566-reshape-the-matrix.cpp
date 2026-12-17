class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int a  = mat.size();
        int b = mat[0].size();
        if((a*b)!=(r*c)) return mat;
        vector<int>nums(a*b);
        int m = 0;
        for(int i=0;i<a;i++){
            for(int j=0;j<b;j++){
                nums[m]=(mat[i][j]);
                m++;
            }
        }
        vector<vector<int>>newmat(r,vector<int>(c));
        int k=0;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                newmat[i][j] = nums[k];
                k++;
            }
        }
        return newmat;
    }
};