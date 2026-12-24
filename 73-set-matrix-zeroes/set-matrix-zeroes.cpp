class Solution {
public:
    void setZeroes(vector<vector<int>>& nums) {
        int n = nums.size();
        int m = nums[0].size();
        bool isrow=false,iscol=false;
        for (int i = 0; i < m; i++) {
            if (nums[0][i] == 0) {
                isrow=true;
            }
        }
        for (int i = 0; i < n; i++) {
            if (nums[i][0] == 0) {
                iscol=true;
            }
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (nums[i][j] == 0) {
                    nums[0][j] = 0;
                    nums[i][0] = 0;
                }
            }
        }
        for (int i = 1; i < n; i++) {
            for (int j = 1; j < m; j++) {
                if (nums[i][0] == 0 || nums[0][j] == 0) {
                    nums[i][j] = 0;
                }
            }
        }

        if(isrow){
        for (int i = 0; i < m; i++) {
                nums[0][i] = 0;
        }
        }
        if(iscol){
        for (int i = 0; i < n; i++) {
            nums[i][0]=0;
        }}
    }
};