class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int l = 1; 
        int r = *max_element(piles.begin(), piles.end());
        while(l<=r){
            long long mid = (l + r)/2;
            long long tot = 0;
            for(int i = 0 ; i<n ; i++){
                tot += ceil((double)(piles[i])/(double)(mid));
            }
            if(tot <= h){
                r=mid-1;
            }
            else{
                l = mid+1;
            }
        }
        return l;
    }
};
