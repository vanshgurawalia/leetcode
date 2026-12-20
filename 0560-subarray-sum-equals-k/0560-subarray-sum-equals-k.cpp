class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int sum=0;
        int ans=0;
        mp[sum]=1;

        for(auto it : nums){
            sum += it;
            int a = sum-k;
            if(mp.find(a) != mp.end()){
                ans += mp[a];
            }
            mp[sum]++;
        }
        return ans;
    }
};