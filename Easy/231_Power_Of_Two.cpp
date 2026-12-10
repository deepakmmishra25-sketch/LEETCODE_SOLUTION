// BEST APPROACH ( TIME COMPLEXITY : O(1) , SPACE COMPLEXITY : O(1) )

#include<bits/stdc++.h>
using namespace std ;

class solution
{
    public :
    int powerOfTwo( int x )
    {
        if( x <= 0 )
        {
            return 0 ;
        }
        else{
            int res = log10(x) / log10(2) ;
            if( (int)pow(2,res) == x )
            {
                return 1 ;
            }
        }
        return 0 ;
    }
};
int main()
{
    int x ;
    cout<<"ENTER A NUMBER = ";
    cin>>x;

    solution s ;
    int result = s.powerOfTwo(x);
    if( result == 1 )
    {
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}
