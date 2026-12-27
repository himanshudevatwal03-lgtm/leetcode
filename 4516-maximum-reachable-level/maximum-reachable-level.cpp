class Solution {
public:
    int maxLevel(int x, int fast, int slow, int t) {
        while(t>0){
             if(x==100) return x;
            if(x<70){
                if(t>=fast){
                    t-=fast;
                    x++;
                }else break;
                
            }else{
                if(t>=slow){
                    t-=slow;
                    x++;
                }else break;
            }
        }
        return x;
    }
};