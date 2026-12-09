// ADDING TWO NUMBER ;
#include<bits/stdc++.h>
using namespace std ;
int main()
{
    string a ;
    string b ;

    cout<<"ENTER FIRST NUMBER = " ;
    cin>>a;

    cout<<"ENTER SECOND NUMBER = " ;
    cin>>b ;

    string res ;

    if( a.empty() ){
        res += b ;
    }
    else if( b.empty() )
    {
        res += a ;
    }
    else{
        string store ;
        int carry = 0 ;
        int i = a.size() - 1 ;
        int j = b.size() - 1 ;
        while( i >= 0 || j >= 0 ){
            if( i >= 0 && j < 0 ){
                store += to_string( ( a[i] - '0' ) + carry + 0 ) ;
                i--;
                carry = 0 ;
            }
            else if( j >= 0 && i < 0 ){
                store += to_string( (b[j]-'0') + carry + 0 ) ;
                j--;
                carry = 0 ;
            }
            else{
                store = to_string( (a[i] - '0' ) + ( b[j] - '0' ) + carry ) ;
                i--;
                j--;
                carry = 0 ;
            }
            res += store[store.size() - 1 ];
            if( store.size() > 1 ){
                carry = 1 ;
            }
            else{
                carry = 0 ;
            }
            store.clear() ;
        }
        if( carry > 0 ){
            res += to_string(carry);
        }
        reverse( res.begin() , res.end() ) ;
        cout<<"SUM = "<<res;
    }
    return 0 ;
}
