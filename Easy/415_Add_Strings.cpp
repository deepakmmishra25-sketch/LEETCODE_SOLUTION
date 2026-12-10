// BETTER APPROACH( TIME COMPLEXITY : O(max(n,m)) , SPACE COMPLEXITY : O(1) auxilary)
#include<bits/stdc++.h>
using namespace std ;
class solution 
{
    public:
    string addStrings( string num1 , string num2 )
    {
        string res ;
        if( num1.empty() )
        {
            return num2 ;
        }
        else if( num2.empty() )
        {
            return num1;
        }
        else{
            string store ;
            int i = num1.size() - 1 ;
            int j = num2.size() - 1 ;
            int carry = 0 ;
            while( i >= 0 || j >= 0 )
            {
                if( i < 0 && j >= 0 )
                {
                    store += to_string(  (num2[j] - '0' ) + carry );
                    j--;
                    carry = 0 ;
                }
                else if( i >= 0 && j < 0 )
                {
                    store += to_string( (num1[i]-'0') + carry );
                    i--;
                    carry = 0 ;
                }
                else{
                    store += to_string( (num1[i]-'0') + (num2[j]-'0') + carry ) ;
                    i--;
                    j--;
                    carry = 0 ;
                }
                if( store.size() > 1 )
                {
                    carry = 1 ;
                }
                res += store[store.size()-1] ;
                store.clear();
            }
            if( carry > 0 )
            {
                res += to_string( carry );
            }
            reverse( res.begin() , res.end() ) ;
            return res ;
        }
    }
};
int main()
{
    string num1 ;
    string num2 ;

    cout<<"ENTER FIRST NUMBER = ";
    cin>>num1;

    cout<<"ENTER SECOND NUMBER = ";
    cin>>num2;

    solution s ;
    string result = s.addStrings( num1 , num2 ) ;
    cout<<"RESULT = "<<result ;
    return 0 ;
}
                
                
            
                    
