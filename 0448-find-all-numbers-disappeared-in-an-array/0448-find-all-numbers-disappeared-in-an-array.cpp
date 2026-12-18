class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
     vector<int>ans;
     unordered_set<int>st;

     for(int num : nums){
        st.insert(num);
     }   

     for(int i=1 ; i<=nums.size() ; i++){
        if(st.contains(i)) continue;
        else ans.push_back(i);
     }

     return ans;
    }
};