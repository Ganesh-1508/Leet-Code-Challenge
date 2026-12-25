class Solution {
public:
    int maxScore(vector<int>& num, int k) {
        int n=num.size();
        int lsum=0;
        int rsum=0;
        int maxsum=0;
        for(int i=0;i<k;i++)
        {
            lsum=lsum+num[i];
        }
        maxsum=lsum;
        int rpoint=n-1;
        for(int i=k-1;i>=0;i--)
        {
            lsum=lsum-num[i];
            rsum=rsum+num[rpoint];
            rpoint--;
            maxsum=max(maxsum,lsum+rsum);
        }
        return maxsum;
    }
};