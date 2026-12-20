class Solution {
public:
    void rotate(vector<vector<int>>& m) {
        int n=m.size();
        vector<vector<int>> ans;
        for(int i=0;i<n;i++){
            vector<int> arr;
            for(int j=n-1;j>=0;j--){
                arr.push_back(m[j][i]);
            }
            ans.push_back(arr);
        }
        m=ans;
    }
};