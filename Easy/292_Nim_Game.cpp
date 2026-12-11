#include<bits/stdc++.h>
using namespace std ;

class solution
{
    public:
    bool nimGame( int number )
    {
        if( number % 4 == 0 )
        {
            return 0 ;
        }
        return 1 ;
    }
};
int main()
{
    int number ;
    cout<<"ENTER A NUMBER = ";
    cin>>number;

    solution s;
    bool res = s.nimGame(number);
    if( res == true )
    {
        cout<<"WINNER IS YOU";
    }
    else{
         cout<<"WINNER IS YOUR FRIEND";
    }
}
  
