class Solution {
    void backtrack(const vector<int>& nums, vector<bool>& used, vector<int> curr, vector<vector<int>> &res){
        if (curr.size()==nums.size()){
            res.push_back(curr);
            return;
        }
        for (int i=0;i<nums.size();i++){
            if (used[i]) continue;
            used[i]=true;
            curr.push_back(nums[i]);
            backtrack(nums, used, curr, res);
            curr.pop_back();
            used[i]=false;
        }
    }
public:
    vector<vector<int>> permute(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>> res;
        vector<int> curr;
        vector<bool> used(n,false);
        backtrack(nums, used, curr, res);
        return res;
    }
};
