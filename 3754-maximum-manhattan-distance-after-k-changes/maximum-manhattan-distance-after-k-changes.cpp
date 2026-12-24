class Solution {
public:
    int maxDistance(string s, int k) {
        int n = s.length();
        int i=0,x=0,y=0,d=0;
        while(i<n){
            if(s[i]=='N'){
                y++;
            }
            else if(s[i]=='S'){
                y--;
            }
            else if(s[i]=='E'){
                x++;
            }
            else{
                x--;
            }
            int dist = abs(x)+abs(y);
            dist = min(i+1,dist+2*k);
            d = max(d,dist);
            i++;
        }
        return d;
    }
};