class Solution {
public:
    string minWindow(string s, string t) {
        int n=s.size();
        int missing=t.size();
        vector<int> need(128,0);
        vector<int> have(128,0);
        int l=0;
        int bestL=n+1, bestS=0;
        for(char c:t)need[c]++;
        for(int r=0;r<n;++r){
            char c=s[r];
            if(have[c]++<need[c])--missing;
            while(missing==0){
                char lc=s[l];
                if(r-l+1<bestL){
                    bestS=l;
                    bestL=r-l+1;
                }
                if(have[lc]==need[lc])++missing;
                --have[lc];
                ++l;
            }
        }
        return bestL>n?"":s.substr(bestS,bestL);
    }
};
