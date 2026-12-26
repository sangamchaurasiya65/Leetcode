class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int>st;
        for(int i =0; i<bulbs.size();i++){
            int  count = 0;
            for(int j = 0; j<bulbs.size();j++){
                if(bulbs[i] == bulbs[j]){
                    count++;
                }

            }
            if(count%2 != 0){
                st.insert(bulbs[i]);
            }
        }
        vector<int>ans(st.begin(),st.end());
        return ans;
        
    }
};