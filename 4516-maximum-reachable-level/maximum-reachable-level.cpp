class Solution {
public:
    int maxLevel(int x, int fastrate, int slowrate, int t) {

        while(t>0 && x<100){
            if(x<70){
                if(t-fastrate>-1){
                    x++;
                    t-=fastrate;
                }
                else
                    break;
            }
            else{
                if(t-slowrate>-1){
                    x++;
                    t-=slowrate;
                }
                else
                    break;
            }
        }

        return x;
    }
};