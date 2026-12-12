class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int>st;

        for(int i=0 ; i<operations.size() ; i++){
            if(operations[i] != "C" && operations[i] != "D" && operations[i] != "+") st.push(stoi(operations[i]));

            else if(operations[i] == "C") {
                if(st.size()>0) st.pop();
            }

            else if(operations[i] == "D"){
                if(st.size()>0) st.push(st.top() * 2);
            }

            else{
                if(st.size()>0){
                    int prevfirst = st.top();
                    st.pop();
                    if(st.size()>0){
                        int prevsecond = st.top();
                        st.push(prevfirst);
                        st.push(prevfirst+prevsecond);
                    }
                    else st.push(prevfirst);
                }
            }
        }
        int total_score = 0;
        while(st.size()>0){
            total_score += st.top();
            st.pop();
        }

        return total_score;
    }
};