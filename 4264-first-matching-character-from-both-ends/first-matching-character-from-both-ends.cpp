class Solution {
public:
    int firstMatchingIndex(string s) {
        int ans=s.size();
        int count=0;
        for(int i=0;i<s.size();i++){
            if(s[i]==s[s.size()-i-1]){
                count++;
                if(i<ans){
                    ans=i;
                }
            }
        }
        if(count==0){
            return -1;
        }
        return ans;
    }
};