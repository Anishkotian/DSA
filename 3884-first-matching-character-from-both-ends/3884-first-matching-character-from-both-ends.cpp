class Solution {
public:
    int firstMatchingIndex(string s) {
        int r=s.size()-1;
        int  i=0;
        while(r>=i){
            if(s[i]==s[r]){
                return i;
            }
            r--;
            i++;
        } 
        return -1;
    }
};