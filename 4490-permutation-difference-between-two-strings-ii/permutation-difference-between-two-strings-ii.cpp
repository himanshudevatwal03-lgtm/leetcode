class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        long long ans=0;
       vector<pair<char,int>>a,b;
       for(int i=0;i<s.size();i++){
        a.push_back({s[i],i});
        b.push_back({t[i],i});
       }
       sort(a.begin(),a.end());
       sort(b.begin(),b.end());
       for(int i=0;i<s.size();i++){
        ans+=abs(a[i].second-b[i].second);
       }
       return ans;

    }
};