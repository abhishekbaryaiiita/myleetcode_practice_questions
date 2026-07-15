class Solution {
public:
// const int MOD = 1e9+7;
    long long sumSubarrayMins(vector<int>& a) {
        // const int MOD = 1e9+7;
        int n = a.size();
        vector<int>left(n),right(n);
        stack<int>st;

        for(int i=0;i<n;i++){
            while(!st.empty()&& a[st.top()] >a[i]){
                st.pop();
            }
               left[i] = st.empty()?i+1:i-st.top();
            st.push(i);
        }

        while(!st.empty())st.pop();
    for(int i=n-1;i>=0;i--){
        while(!st.empty() && a[st.top()] >= a[i]){
            st.pop();
        }
         right[i] = st.empty()?n-i:st.top()-i;
        st.push(i);
    }
    long long ans =0;
       for(int i=0;i<n;i++){
            ans = (ans+1LL*a[i]*left[i]*right[i]);
          }
  return ans;
    }


long long sumSubarrayMaxs(vector<int>& a) {
        // const int MOD = 1e9+7;
        int n = a.size();
        vector<int>left(n),right(n);
        stack<int>st;

        for(int i=0;i<n;i++){
            while(!st.empty()&& a[st.top()] < a[i]){
                st.pop();
            }
               left[i] = st.empty()?i+1:i-st.top();
            st.push(i);
        }

        while(!st.empty())st.pop();
    for(int i=n-1;i>=0;i--){
        while(!st.empty() && a[st.top()] <= a[i]){
            st.pop();
        }
         right[i] = st.empty()?n-i:st.top()-i;
        st.push(i);
    }
    long long ans =0;
       for(int i=0;i<n;i++){
            ans = (ans+1LL*a[i]*left[i]*right[i]);
          }
  return ans;
    }

    long long subArrayRanges(vector<int>& nums) {
        return(sumSubarrayMaxs(nums)-sumSubarrayMins(nums));
    }
};