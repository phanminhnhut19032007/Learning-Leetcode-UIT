class Solution {
public:
    bool isPalindrome(int x) {
        if(x/10 == 0 && x>=0) return true;
        
        string s = to_string(x);
        int mid = s.size()/2;
        int l2 = mid-1;
        int r2 = mid+1;
        int l1 = mid-1;
        int r1=mid;
        if(s.size()%2  == 0)
        {
            for(int i = 0  ;i < mid ;i++)
            {
                 if(s[l1]!= s[r1])
                 return false;
                 else
                 {
                    l1--;
                    r1++;
                 }
            }
        }
        else{
        for(int i = 0 ; i < mid ; i++)
        {
           if(s[l2]!= s[r2])
           return false;
           else
           {
            l2--;
            r2++;
           }
        }
         }
        return true;
    }
};