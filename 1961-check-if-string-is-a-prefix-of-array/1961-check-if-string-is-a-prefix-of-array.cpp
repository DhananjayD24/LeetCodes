class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string check="";
        for(auto str:words){
            check+=str;
            if(check==s)return true;
        }
        return false;
    }
};