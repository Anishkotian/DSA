class Solution {
public:
    string resultingString(string s) {
        stack<int>st;
        for(int i=0;i<s.size();i++){
           // if(s.empty()){
             //   continue;

            //
            if(!st.empty()&&(abs(s[i]-st.top()))==1){
                st.pop();
            }
            else if(!st.empty()&&s[i]=='z'&&st.top()=='a'){
                st.pop();
            }
            else if(!st.empty()&&s[i]=='a'&&st.top()=='z'){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }
        string ans="";
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
        }            
};