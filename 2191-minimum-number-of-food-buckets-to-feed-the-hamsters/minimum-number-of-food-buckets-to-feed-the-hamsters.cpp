class Solution {
public:
    int minimumBuckets(string s) {
        int n = s.size();

        if(n == 1){
            return (s[0] == 'H') ? -1 : 0;
        }
    
        bool ok = false;
        int cnt = 0;
        if((s[0] == 'H' && s[1] == 'H') || (s[n-1] == 'H' && s[n-2] == 'H')){
            return -1;
        }
        if(s[0] == 'H' && s[1] == '.'){
            s[1] = 'B';
            cnt++;
        }
        if(s[n-1] == 'H' && s[n-2] == '.'){
            s[n-2] = 'B';
            cnt++;
        }
       
        for(int i = 0; i < n ; i++){
            if(s[i] == 'H'){
                if(i-1 >= 0 && i + 1 < n){
                    if(s[i-1] == '.' && s[i+1] == '.'){
                        s[i+1] = 'B';
                        cnt++;
                    }else if(s[i-1] == 'H' && s[i+1] == '.'){
                        s[i+1] = 'B';
                        cnt++;
                    }else if(s[i-1] == '.' && s[i+1] == 'H'){
                        s[i-1] = 'B';
                        cnt++;
                    }else if(s[i-1] == 'H' && s[i+1] == 'H'){
                        ok = true;
                        break;
                    }
                }
            }
        }
        if(ok)
        return -1;
    
        return cnt;
    }
};