// class Solution {
// public:
//     int minLights(vector<int>& lights) {
//         int n = lights.size();
//         vector<bool> illuminated(n,0);
//         for(int i=0;i<n;i++){
//             if(lights[i]!=0){
//                 int left = max(0,i-lights[i]);
//                 int right = min(n-1,i+lights[i]);
//                 for(int j=left;j<=right;j++){
//                     illuminated[j]=1;
//                 }
//             }
//         }
//         int cnt = 0;
//         for(int i=0;i<illuminated.size();){
//             if(illuminated[i]==0){
//                 cnt++;
//                 i=i+3;
//             }
//             else i++;
//         }
//         return cnt;
//     }
// };

// solved using difference array technique
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int l = max(0,i-lights[i]);
                int r = min(n-1,i+lights[i]);

                diff[l]++;
                diff[r+1]--;
            }
        }
        for(int i=1;i<n;i++){
            diff[i]+=diff[i-1];
        }
        int cnt=0;
        for(int i=0;i<n;){
            if(diff[i]==0){
                cnt++;
                i+=3;
            }
            else i++;
        }
        return cnt;
    }
};