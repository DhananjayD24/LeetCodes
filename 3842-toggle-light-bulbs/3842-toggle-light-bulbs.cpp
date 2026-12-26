class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>mp;
        for(auto i:bulbs){
            if(mp[i])mp[i]=0;
            else mp[i]=1;
        }
        auto it=mp.begin();
        vector<int>ans;
        while(it!=mp.end()){
            if(it->second){
                ans.push_back(it->first);
            }
            it++;
        }
        return ans;
    }
};