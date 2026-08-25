class Solution {
public:
    int largestRectangleArea(vector<int>& h) {
        stack<int> s;
        int ans = 0;

        for(int i = 0; i <= h.size(); i++) {

            int curr = (i == h.size()) ? 0 : h[i];

            while(!s.empty() && h[s.top()] > curr) {

                int height = h[s.top()];
                s.pop();

                int width;

                if(s.empty())
                    width = i;
                else
                    width = i - s.top() - 1;

                ans = max(ans, height * width);
            }

            s.push(i);
        }

        return ans;
    }
};