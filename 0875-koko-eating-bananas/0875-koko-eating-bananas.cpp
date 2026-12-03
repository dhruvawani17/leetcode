class Solution {
public:
    long long hours(vector<int>& a, int n, int speed){
        long long h = 0;
        for(int i=0;i<n;i++){
            h = h +a[i]/speed;
            if(a[i]%speed!=0){
                h++;
            }
        }
            return h;
        
    }
    int minEatingSpeed(vector<int>& a, int h) {
        int low = 1;
        int res =-1;
        int n = a.size();
        long long high = *max_element(a.begin(), a.end());
        while(low<=high){
            long long mid = low +(high-low)/2;
            long long hour = hours(a,n,mid);
            if(hour>h){
                low = mid+1;
            }
            else{
                res = mid;
                high = mid-1;
            }
        }
        return res;
    }
};