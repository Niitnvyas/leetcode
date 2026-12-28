class Solution {
public:
void solve(int i,vector<vector<int>>&ans,vector<int>&ds,vector<int>&nums){
    if(i == nums.size()){
       ans.push_back(ds);
       return;
    }
    //pick
    ds.push_back(nums[i]);
    solve(i+1,ans,ds,nums);
   
    //Backtracking
    ds.pop_back();

    // NOT PICK
    solve(i+1,ans,ds,nums);

}
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>ds;
        vector<vector<int>>ans;
        solve(0,ans,ds,nums);
        return ans;

    }
};