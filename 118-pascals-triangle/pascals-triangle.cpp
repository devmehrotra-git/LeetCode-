class Solution {
public:
    vector<int> generateRow(int row)
    {
        vector<int> ansRow;
        long long ans=1;
        ansRow.push_back(ans);
        for(int i=1;i<row;i++)
        {
            ans*=(row-i);
            ans/=i;
            ansRow.push_back(ans);
        }
        return ansRow;
    }
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> triangle;
        for(int i=1;i<=numRows;i++)
        {
            triangle.push_back(generateRow(i));
        }
        return triangle;
    }
};