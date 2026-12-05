class Solution {
public:
    bool possibletoplace(int force,vector<int>& position, int m){
        int prev = position[0];
        int countballs= 1;

        for(int i=1;i<position.size();i++){
            int curr = position[i];
            if(abs(curr-prev)>=force){
                countballs++;
                prev = curr;
            }
        }

        return countballs >= m;
    }
    int maxDistance(vector<int>& position, int m) {
        int n = position.size();
        sort(position.begin(),position.end());
        int minforce = 1;
        int maxforce = position[n-1]-position[0];
        int result = 0;
        while(minforce <= maxforce){
            int midforce = minforce + (maxforce-minforce)/2;
            if(possibletoplace(midforce,position,m)){
                result = midforce;
                minforce = midforce+1;
            }
            else{
                maxforce = midforce-1;
            }
        }
        return result;
    }
};