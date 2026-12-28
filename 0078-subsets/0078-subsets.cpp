class Solution {
public:
    void rec(vector<int>& nums, vector<vector<int>> & ans, vector<int>vec, int index){
        if(index >= nums.size()){
            ans.push_back(vec);
            return;
        }

        

        vec.push_back(nums[index]);
        rec(nums, ans, vec, index+1);
        vec.pop_back();
        rec(nums, ans, vec, index+1);

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> vec;
        rec(nums,ans,vec,0);
        return ans;
    }
};