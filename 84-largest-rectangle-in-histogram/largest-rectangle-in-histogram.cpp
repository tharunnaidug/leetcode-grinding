class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> st;
        int maxArr=0,pse,nse,n=heights.size();

        for(int i=0; i<n; i++){
            while(!st.empty()&&heights[st.top()]>heights[i]){
                int ele=st.top();
                st.pop();
                nse=i;
                pse=st.empty()?-1:st.top();

                maxArr=max(heights[ele]*(nse-pse-1),maxArr);
            }
            st.push(i);
        }

        while(!st.empty()){
            nse=n;
            int ele=st.top();
            st.pop();
            pse=st.empty()?-1:st.top();
             maxArr=max(heights[ele]*(nse-pse-1),maxArr);
        }

        return maxArr;
    }
};