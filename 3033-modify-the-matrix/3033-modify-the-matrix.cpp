class Solution {
public:
    vector<vector<int>> modifiedMatrix(vector<vector<int>>& matrix) {int r=matrix.size();
    int c=matrix[0].size();
    vector<vector<int>>answer=matrix;
    vector <int> col_max(c,INT_MIN);
   
        for(int i=0;i<r;i++)
        {
           for(int j=0;j<c;j++){
            col_max[j]=max(col_max[j],matrix[i][j]);
           }
        }
        for(int i=0;i<r;i++)
        {
           for(int j=0;j<c;j++){
            if(matrix[i][j]==-1) answer[i][j]=col_max[j]; 
           }
        }return answer;
    }
};