#include<bits/stdc++.h>
using namespace std ;

class solution
{
    public:
    int trailingZeros( int number )
    {
        int result = 0 ;
        while( number >= 5 )
        {
            result += number / 5 ;
            number /= 5 ;
        }
        return result ;
    }
};
int main()
{
    int number ;
    cout<<"ENTER A NUMBER = ";
    cin>>number ;

    solution s ;
    int res = s.trailingZeros(number);
    cout<<"THERE ARE "<<res<<" AT THE END";
    return 0 ;
}
