class Solution {
public:
    vector<int> asteroidCollision(vector<int>& a) {
        int n = a.size();
        vector<int>ans(n);
        stack<int>st;
        for(int k : a){
            bool d = false;
            while(!st.empty() && st.top() > 0 && k < 0){
                if(abs(st.top()) < abs(k)){
                    st.pop();
                    continue;
                }

                else if(abs(st.top()) == abs(k)){
                    st.pop();
                }

                d = true;
                break;
            }

            if(!d){
                st.push(k);
            }
        }

        vector<int>res(st.size());
        for(int i  = st.size() - 1; i >= 0; i--){
            res[i] = st.top();
            st.pop();
        }

        return res;
    }
};