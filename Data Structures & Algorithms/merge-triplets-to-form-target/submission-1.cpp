class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        int t1 = target[0];
        int t2 = target[1];
        int t3 = target[2];
        bool f1 = false, f2 = false, f3 = false;
        for(int i = 0 ; i < triplets.size() ; i++){
            int a1 = triplets[i][0];
            int a2 = triplets[i][1];
            int a3 = triplets[i][2];
            if(a1 <= t1 && a2 <= t2 && a3 <= t3) {
                if(a1 == t1) f1 = true;
                if(a2 == t2) f2 = true;
                if(a3 == t3) f3 = true;
            }
        }
        return f1 && f2 && f3;
    }
};