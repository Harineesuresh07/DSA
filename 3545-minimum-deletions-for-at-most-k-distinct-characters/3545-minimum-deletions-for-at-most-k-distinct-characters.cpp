class Solution {
public:
    int minDeletion(string s, int k) {
        int dis=0;
        map<char,int> fr;
        for(char c:s){
            fr[c]++;
        }
        dis=fr.size();
        int del=0;
        while(dis>k){
            int min=10000;
            int cur=0;
            for(auto p:fr){
                if(p.second<min){
                    min=p.second;
                    cur=p.first;
                }
            }
            fr[cur]=100000;
            del+=min;
            dis--;
        }
        return del;
    }
};