class Solution {
public:
    void rec(vector<int>& nums,vector<vector<int>>& ans, vector<int>subset, int index ){
        if(index >= nums.size()) {
            ans.push_back(subset);
            return;
        }

        rec(nums,ans,subset, index+1);
        subset.push_back(nums[index]);
        rec(nums,ans, subset, index+1);

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int>subset;
        rec(nums,ans,subset, 0);
        return ans;
    }
};