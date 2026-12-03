class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        unordered_set<int>s(friends.begin(),friends.end());
        vector<int>ans;
        int n=order.size();
        for(int i=0;i<n;i++){
            if(s.find(order[i])!=s.end()){
                ans.push_back(order[i]);
            }
        }
        return ans;
    }
};