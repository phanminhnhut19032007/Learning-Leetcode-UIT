class Solution {
public:
    vector<string> fizzBuzz(int n) {
    //    if(n%3 != 0 || n%5!=0)
    //      return {};
        
      vector<string> fizz;
      fizz.push_back(to_string(1));
      for(int i = 2  ; i <= n ; i++)
      {
        
         
            if(i%3==0 && i%5==0)
            {
                fizz.push_back("FizzBuzz");
            }
            else if(i%3==0)
            {
                fizz.push_back("Fizz");
            }
            else if(i%5==0)
            {
                fizz.push_back("Buzz");
            }
            else{
                fizz.push_back(to_string(i));
            }
         
        
        
      }
      return fizz;
    }
};