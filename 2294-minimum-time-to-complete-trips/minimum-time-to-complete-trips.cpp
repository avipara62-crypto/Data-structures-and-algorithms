class Solution {
public:
    typedef long long ll;
    bool possible(vector<int>& time,long long giventime, int totalTrips){
        ll actualtrips = 0;
        for(int i=0;i<time.size();i++){
            actualtrips += (giventime/time[i]);
        }
        return actualtrips>=totalTrips;
    }
    long long minimumTime(vector<int>& time, int totalTrips) {
        int n = time.size();
        ll l = 1;
        ll r = (long long)*min_element(time.begin(),time.end())*totalTrips;

        while(l<r){
            ll midtime = l+(r-l)/2;
            if(possible(time,midtime,totalTrips)){
                r = midtime;
            }else{
                l=midtime+1;
            }
        }
        return l;
    }
};