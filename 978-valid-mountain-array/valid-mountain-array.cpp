class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        int n=arr.size();
        if(n<3) return false;

        bool isDec=false;
        int decCnt=0;

        for(int i=1; i<n; i++){
            if(arr[i-1]==arr[i]) return false;

            if(arr[i-1]>arr[i] ){
                isDec=true;
                decCnt++;
            }

            if(arr[i-1]<arr[i] && isDec) return false;
        }
        if(decCnt==n-1) return false;
        return isDec ? true :false;
    }
};