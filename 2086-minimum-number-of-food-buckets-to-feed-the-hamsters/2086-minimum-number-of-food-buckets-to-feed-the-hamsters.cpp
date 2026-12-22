class Solution {
public:
    int minimumBuckets(string& hams) {
        
        int n = hams.size();

        int i  = 0;
        int ct = 0;

        while(i < n){
            if(hams[i] == 'H'){
                if(i + 1 < n && hams[i + 1] == '.'){
                    ct++;
                    i += 3;
                }

                else if(i - 1 >= 0 && hams[i - 1] == '.'){
                    ct++;
                    i++;
                }

                else return -1;
            }

            else
                i++;
        }

        return ct;
    }
};