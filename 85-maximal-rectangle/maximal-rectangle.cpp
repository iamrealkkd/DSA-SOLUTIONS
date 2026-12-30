class Solution {
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        int r = matrix.size();
        int c = matrix[0].size();

        vector<vector<int>> mat(r, vector<int>(c, 0));

        for(int j = 0; j < c; j++){
            mat[0][j] = matrix[0][j] - '0';
        }

        for(int i = 1; i < r; i++){
            for(int j = 0; j < c; j++){
                if(matrix[i][j] == '0'){
                    mat[i][j] = 0;
                }
                else {
                    mat[i][j] = mat[i-1][j] + 1;
                }
            }
        }

        int maxArea = 0;

        for(int row = 0; row < r; row++){

            vector<int> heights(c, 0);

            for(int i = 0; i < c; i++){
                heights[i] = mat[row][i];
            }

            int n = heights.size();
            vector<int>next(n), prev(n);
            stack<int>st;

            for(int i = n - 1; i >= 0; i--){
                while(!st.empty() && heights[st.top()] >= heights[i])st.pop();

                next[i] = st.empty() ? n : st.top();
                st.push(i);
            }

            while(!st.empty()) st.pop();

            for(int i = 0; i < n; i++){
                while(!st.empty() && heights[st.top()] >= heights[i])st.pop();

                prev[i] = st.empty() ? -1 : st.top();
                st.push(i);
            }

            for(int i = 0; i < n; i++){
                int width = next[i] - prev[i] - 1;
                int area = heights[i] * width;
                maxArea = max(maxArea, area);
            }
        }

        return maxArea;
    }
};