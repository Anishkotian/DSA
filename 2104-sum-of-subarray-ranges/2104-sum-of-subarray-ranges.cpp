class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum=0;
        for(int i=0;i<nums.size();i++){
            long long mini=LLONG_MAX;
            long long maxi=LLONG_MIN;
            for(int j=i;j<nums.size();j++){
                mini=min(mini,1LL*nums[j]);
                maxi=max(maxi,1LL*nums[j]);
                sum+=(maxi - mini);
            }
        }
        return sum;
    }
};