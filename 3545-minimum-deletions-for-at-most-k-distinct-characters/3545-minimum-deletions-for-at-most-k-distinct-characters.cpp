class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        for(auto val:s){
            mp[val]++;
        }
        if(mp.size()<=k) return 0;
        vector<int>ans;
        for(auto val: mp){
            ans.push_back(val.second);
        }
        sort(ans.begin(),ans.end());
        int res=0;
        for(int i=0;i<mp.size()-k;i++){
            res+=ans[i];
        }
        return res;
    }
};