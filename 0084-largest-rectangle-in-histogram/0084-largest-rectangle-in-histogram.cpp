class Solution {
public:
    int largestRectangleArea(vector<int>& a) {
        int n = a.size();
        stack<int>st;
        int maxArea =0;
        for(int i=0;i<n;i++){
   while(!st.empty()&& a[st.top()] > a[i]){
    int element = st.top();
    st.pop();
    int nse =i;
    int pse = (st.empty()?-1:st.top());
    maxArea = max(maxArea,a[element]*(nse-pse-1));
   }
   st.push(i);
        }

        while(!st.empty()){
           int nse =n;
            int element = st.top();
             st.pop();
            int pse = st.empty()?-1:st.top();
            maxArea = max(maxArea,(nse-pse-1)*a[element]);
        }
        return maxArea;
    }
};