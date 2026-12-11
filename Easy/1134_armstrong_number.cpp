#include<bits/stdc++.h>
using namespace std ;

class solution
{
    public:
    int armstrongNo( int number )
    {
        string store = to_string(number) ;
        int result = 0 ;
        for( int i = 0 ; i < store.size() ; i++ )
        {
            result += round(pow( (store[i]-'0') , store.size() ));
        }
        if( result == number )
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
    int number ;
    cout<<"ENTER A NUMBER = ";
    cin>>number;

    solution s ;
    int result = s.armstrongNo(number);
    if( result == 1 )
    {
        cout<<number<<" IS AN ARMSTRONG NUMBER";
    }
    else{
        cout<<number<<" IS NOT AN ARMSTRONG NUMBER";
    }
    return 0 ;
}  
