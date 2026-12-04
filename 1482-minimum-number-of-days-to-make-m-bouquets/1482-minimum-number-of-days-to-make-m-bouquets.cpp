class Solution {
public:
    bool bouquet(vector<int>& a, int mid, int m ,int k){
        int count = 0;
        int bouquet = 0;
        int n = a.size();
        for(int i =0; i<n;i++){
            if(a[i]<=mid){
                count ++;
            }
            else{
                bouquet+= (count/k);
                count =0;
            }
        }
        bouquet+= (count/k);
        if(bouquet >=m){
            return true;
        }
        else{
            return false;
        }
    }
    int minDays(vector<int>& a, int m, int k) {
        int n = a.size();
        int res = -1;
        if((long long)m*k>n){
            return -1;
        }
        int low = *min_element(a.begin(), a.end());
        int high = *max_element(a.begin(), a.end());
        
        while(low<=high){
            int mid = low + (high-low)/2;
            if(bouquet(a,mid,m,k)==true){
                res = mid;
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
        return res;
    }
};