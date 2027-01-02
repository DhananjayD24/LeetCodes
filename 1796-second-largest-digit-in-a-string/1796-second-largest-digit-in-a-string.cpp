class Solution {
public:
    int secondHighest(string s) {
        int maxi=-1;
        for(auto c:s){
            if(c>='0' && c<='9')maxi=max(maxi,c-'0');
        }
        int ans=-1;
        for(auto c:s){
            if(c>='0' && c<='9' && c-'0'<maxi)ans=max(ans,c-'0');
        }
        if(ans==-1)return -1;
        else return ans;
    }
};