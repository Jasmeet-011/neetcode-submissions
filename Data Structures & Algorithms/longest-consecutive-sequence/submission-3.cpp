class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st(nums.begin(),nums.end());
        int cnt=0;
        for(auto &it:st){
            if(st.find(it-1)==st.end()){
                int c=1;
                while(st.find(it+c)!=st.end()){
                    c++;
                }
                cnt=max(cnt,c);
            }
        }
        return cnt;
        
    }
};
