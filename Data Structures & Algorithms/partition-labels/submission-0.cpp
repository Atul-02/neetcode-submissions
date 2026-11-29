class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char,int>ind;
        int n = s.length();
        for(int i = 0 ; i<n ; i++){
            ind[s[i]] = i;
        }
        int sz = 0;
        int end = 0;
        vector<int>res;
        for(int i = 0 ; i<n ; i++){
            sz++;
            end = max(end,ind[s[i]]);
            if(end == i){
                res.push_back(sz);
                sz = 0;
            }
        }
        return res;
    }
};
