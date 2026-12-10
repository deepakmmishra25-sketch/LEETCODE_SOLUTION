#include<bits/stdc++.h>
using namespace std ;

class solution
{
    public:
    int complement( int x )
    {
      if( x == 0 )
      {
          return 1 ;
      }
      int element = 0 ;
      vector<int> s ;
      string store ;
      while( x != 0 )
      {
          int reminder = x % 2 ;
          if( reminder == 0 )
          {
              store += to_string(1);
          }
          else{
              store += to_string(0);
          }
          x /= 2 ;
      }
      for( int i = 0 ; i < store.size() ; i++ )
      {
          s.push_back( (store[i] - '0')*(int)pow(2,i));
      }
      for( auto x : s )
      {
          element += x ;
      }
      return element ;
  }
};
int main()
{
    int x ; 
    cout<<"ENTER A NUMBER = ";
    cin>>x;

    solution s;
    int result = s.complement(x);
    cout<<"COMPLEMENT OF "<<x<<" IS "<<result;
    return 0 ;
}
        
        
    
