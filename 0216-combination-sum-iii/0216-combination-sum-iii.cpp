class Solution {
public:
    void rec(int k, int n, vector<vector<int>>& ans, vector<int>validComb,int i, int el, int sum){
        if(el > k) return;
        if(el == k && sum == n){
            ans.push_back(validComb);
            return;
        }
        if(i > 9) return;

        if(sum+i <= n){
            validComb.push_back(i);
            rec(k,n,ans,validComb,i+1, el+1, sum+i);
            validComb.pop_back();
        }
        rec(k,n,ans,validComb,i+1, el, sum);


    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>>ans;
        vector<int>validComb;
        rec(k,n,ans,validComb,1,0,0);

        return ans;
        
    }
};