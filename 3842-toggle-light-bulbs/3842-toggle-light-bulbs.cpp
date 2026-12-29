class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // set<int>s;
        // for(int i=0 ; i<bulbs.size() ; i++) {
        //     if(s.find(bulbs[i])!=s.end()) s.erase(bulbs[i]);
        //     else s.insert(bulbs[i]);
        // }
        // vector<int>v (s.begin(), s.end());
        // return v;

        map<int,int>mp;
        for(int x : bulbs) {
            mp[x]++;
        }
        vector<int>v;
        for(auto x : mp) {
            if(x.second % 2 == 1) v.push_back(x.first);
        }
        return v; 
    }
};