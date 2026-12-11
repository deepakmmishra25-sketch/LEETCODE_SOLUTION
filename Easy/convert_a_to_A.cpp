// BEST CASE( TIME COMPLEXITY : O(1) ; SPACE COMPLEXITY : O(1) )
#include<bits/stdc++.h>
using namespace std ;

void conversion( char &x )
{
    if( islower(x) )
    {
        x = toupper(x);
    }
    else{
        x = tolower(x);
    }
}
int main()
{
    char x ;
    cout<<"ENTER A CHARACTER = ";
    cin>>x;

    conversion(x);
    cout<<x;
}
