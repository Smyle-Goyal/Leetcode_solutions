class Solution {
public:
    void rec(vector<int>& candidates, int target,vector<vector<int>> & ans, vector<int> validComb , int start, int sum){
        if(sum == target){
            ans.push_back(validComb);
            return;
        }

        for (int index = start; index < candidates.size(); index++) {
            if (index > start && candidates[index] == candidates[index - 1]) {
                continue;
            }
 
            if (candidates[index] > target) {
                break;
            }
           if(sum+candidates[index] <= target){
            validComb.push_back(candidates[index]);
            rec(candidates, target, ans, validComb, index+1,sum+candidates[index]);
            validComb.pop_back();
        }
        }
        
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int> validComb;
        sort(candidates.begin(), candidates.end());
        rec(candidates, target, ans, validComb, 0,0);

        return ans;
    }
};