// BEST APPROACH( TIME COMPLEXITY : O(n) , SPACE COMPLEXITY : O(n) ) ;
#include<bits/stdc++.h>
using namespace std ;

class solution
{  
  public:
  int reverseDigits( int x )
  {
    int result = 0 ;
    string s ;
    vector<int> store ;
    int flag = 0 ;
    if( x < 0 )
    {
      flag = 1 ;
    }
    while( x != 0 )
    {
      int reminder = x % 10 ;
      if( reminder < 0 )
      {
        reminder = -1 * reminder ;
      }
      store.push_back(reminder);
      x /= 10 ;
    }
    for( auto x : store ){
        s += to_string(x) ;
    }
    auto[ptr,ec] = from_chars( s.data() , s.data()+s.size() , result ) ;
    if( ec == errc() ){} ;
    if( flag == 1 )
    {
      return -1 * result ;
    }
    return result ;
    
  }
};
int main()
{
  int x ;
  cout<<"ENTER A NUMBER = ";
  cin>>x;

  solution s ;
  int result = s.reverseDigits(x);
  cout<<"RESULT = "<<result;
}
