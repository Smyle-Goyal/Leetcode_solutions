class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int countChildren = 0;
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());
        int n = 0;
        int m=0;
        while(n != g.size() && m != s.size()){
            if(g[n] > s[m]) {
                m++;
            }else{
                countChildren++;
                n++;
                m++;
            }
        }
        return countChildren;
    }
};