class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int>mp;
        for(char ch : s) {
            mp[ch]++;
        }
        vector<int>v;
        for(auto x : mp) {
            v.push_back(x.second);
        }
        sort(v.begin() , v.end());
        int n = v.size()-k;
        int sum=0;
        if(n<=0) return 0;
        else {
            for(int i=0 ; i<n ; i++) {
                sum+=v[i];
            }
        }
        return sum;
    }
};