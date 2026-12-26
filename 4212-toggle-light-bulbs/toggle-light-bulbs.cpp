class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>sw(101,0);
        for(int i=0;i<bulbs.size();i++){
            int temp=sw[bulbs[i]];
            if(temp==0){
                sw[bulbs[i]]=1;
            }else{
                sw[bulbs[i]]=0;
            }
        }
        vector<int>ans;
        for(int i=1;i<=100;i++){
            if(sw[i]==1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};