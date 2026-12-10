// BEST CASE ( TIME COMPLEXITY : O(root(x)) ; SPACE COMPLEXITY : O(1) )

#include<bits/stdc++.h>
using namespace std ;

class solution
{
    public:
    int squareRoot( int x )
    {
        for( int i = 1 ; i <= x ; i++ )
        {
            if( i > ( INT_MAX / i ) )
            {
                return i - 1 ;
            }
            if( i*i == x )
            {
                return i ;
            }
            if( i*i > x )
            {
                return i-1;
            }
        }
        return 0 ;
    }
};
int main()
{
    int x ;
    cout<<"ENTER A NUMBER = ";
    cin>>x ;

    solution s ;
    int result = s.squareRoot(x) ;
    cout<<"SQUARE ROOT OF "<<x<<" IS "<<result ;
    return 0 ;
}
