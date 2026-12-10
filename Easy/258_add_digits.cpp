//brute force approach
#include<bits/stdc++.h>
using namespace std ;
class solution
{
  public:
  int addDigits( int num )
  {
    while( true )
    {
      int res = 0 ;
      while( num != 0 )
      {
        int reminder = num % 10 ;
        res += reminder ;
        num /= 10 ;
      }
      if( res < 10 )
      {
        return res ;
      }
      num = res ;
    }
    return 0 ;
  }
};
int main()
{
  int num ; 
  cout<<"ENTER A NUMBER = ";
  cin>>num;
  solution s ;
  int result = s.addDigits(num) ;
  cout<<"RESULT = "<<result;
  return 0 ;
}

// TIME COMPLEXITY = O(log n)
// SPACE COMPLEXITY = O(1)


// BETTER APPROACH ( TIME COMPLEXITY : O(1) , SPACE COMPLEXITY : O(1) )

#include<bits/stdc++.h>
using namespace std ;
class solution
{
  public:
  int addDigits( int num )
  {
    if( num == 0 )
    {
      return 0 ;
    }
    else{
      return 1 + (num-1) % 9 ; // Digital root: kisi number ka 9 se remainder uske digits ke sum ke remainder jitna hota hai
    }
};
int main()
{
  int num ;
  cout<<"ENTER A NUMBER = ";
  cin>>num;

  solution s  ;
  int result = s.addDigits(num);
  cout<<"RESULT = "<<result;
  return 0 ;
}
