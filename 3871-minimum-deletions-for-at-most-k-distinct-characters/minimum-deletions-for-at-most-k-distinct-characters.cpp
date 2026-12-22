class Solution {
public:
    int minDeletion(string s, int k) {
        if(s.size()<=k) return 0;
      vector<int>freq(26,0);
      for(char ch:s){
        freq[ch-'a']++;
      }
      vector<int>count;
      for(int x:freq){
        if(x>0) count.push_back(x);
      }
      if(count.size()<=k) return 0;
      sort(count.begin(),count.end());
      int n=count.size()-k;
      int ans=0;
      for(int i=0;i<n;i++) ans+=count[i];
      return ans;

    }
};