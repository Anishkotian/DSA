class Solution {
public:
void calculate(int idx,int target,vector<int>& candidates,vector<vector<int>>&res,vector<int>&ans){

    if(target==0){
        res.push_back(ans);
    }
    for(int i=idx;i<candidates.size();i++){
        if(i>idx&& candidates[i]==candidates[i-1] )continue;
        if(candidates[i]>target)break;
        ans.push_back(candidates[i]);
        calculate(i+1,target-candidates[i],candidates,res,ans);
        ans.pop_back();
       
    }
}
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>>res;
        vector<int>ans;
        sort(candidates.begin(),candidates.end());
        calculate(0,target,candidates,res,ans);
       return res;
    }
};