class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        vector<int>temp;
         int n= nums.size();
         k %= n;
        k = n-k;
        
        for(int i=0; i<k; i++) temp.push_back(nums[i]);

       
        for(int i=k; i<n; i++){
            nums[i-k] = nums[i];
        }
        for(int i=0; i<temp.size(); i++){
            nums[n-k+i] = temp[i];
        }
        
    }
};