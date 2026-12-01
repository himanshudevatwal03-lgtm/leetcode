class Solution {
public:

     int largestRectangleArea(vector<int>& h) {
        
        int n=h.size();
        vector<int>left(n),right(n,n);
        stack<int>st;
        for(int i=0;i<n;i++){
            while(!st.empty() && h[st.top()]>=h[i]) st.pop();
            left[i]=st.empty()?-1:st.top();
            st.push(i);
        }
        while(!st.empty()) st.pop();
        for(int i=n-1;i>=0;i--){
             while(!st.empty() && h[st.top()]>=h[i]) st.pop();
            right[i]=st.empty()?n:st.top();
            st.push(i);
        }
        int ans=0;
        for(int i=0;i<n;i++){
            int w=right[i]-left[i]-1;
            ans=max(ans,h[i]*w);
        }
        return ans;
    }

    int maximalRectangle(vector<vector<char>>& matrix) {
        if (matrix.empty() || matrix[0].empty()) return 0;
        int m=matrix.size();
        int n=matrix[0].size();
        int ans=0;
        vector<int>h(n,0);
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++)
               h[j]=matrix[i][j]=='1'?h[j]+1:0;
                ans=max(ans,largestRectangleArea(h));
            
        }
        return ans;
    }
};