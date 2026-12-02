class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> ansRow;
        long long ans=1;
        ansRow.push_back(ans);
        for(int i=0;i<rowIndex;i++)
        {
            ans*=rowIndex-i;
            ans/=i+1;
            ansRow.push_back(ans);
        }
        return ansRow;
    }
};