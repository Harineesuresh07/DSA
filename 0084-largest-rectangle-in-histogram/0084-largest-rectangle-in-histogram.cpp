class Solution {
public:
    int largestRectangleArea(vector<int>& cs) {
        int N=cs.size();

        stack<int> st;
    
        int marea=0;
        st.push(0);
        for(int i=1;i<N;i++){
            while(!st.empty() && cs[st.top()]>cs[i]){
                int ht=cs[st.top()];
                st.pop();
                int wd=st.empty()?i:i-st.top()-1;
                marea=max(marea,wd*ht);
            
            }
            st.push(i);
        }
        while(!st.empty()){
            int ht=cs[st.top()];
            st.pop();
            int wd=st.empty()?N:N-st.top()-1;
            marea=max(marea,wd*ht);
        }
        return marea;

    }

};