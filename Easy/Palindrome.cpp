// BEST CASE ( TIME COMPLEXITY : O(logn) , SPACE COMPLEXITY : O(1) )
#include<bits/stdc++.h>
using namespace std ;

class solution
{
    public:
    int Palindrome( int x )
    {
        if (x < 0) return 0 ;
        int res = 0 ;
        int original = x ;
        while( x != 0 )
        {
            int reminder = x % 10 ;
            if( res > (INT_MAX/10) ){
                  return 0 ;
            }
            res = res*10 + reminder ;
            x /= 10 ;
        }
        if( res == original )
        {
            return 1 ;
        }
        else{
            return 0 ;
        }
    }
};
int main()
{
    int x ;
    cout<<"ENTER A NUMBER = ";
    cin>>x;

    solution s ;
    int result = s.Palindrome(x);
    if( result == 1 ){
        cout<<x<<" IS A PALINDROME ";
    }
    else{
        cout<<x<<" IS NOT A PALINDROME";
    }
    return 0 ;
}
            
  
