// BEST APPROACH ( TIME COMPLEXITY : O(1) , SPACE COMPLEXITY : O(1) ) ;
#include<bits/stdc++.h>
using namespace std ;

class solution
{
  public:
  int leapYear( int year )
  {
    if( year % 400 == 0 )
    {
      return 1 ;
    }
    if( year % 4 == 0 && year % 100 != 0 )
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
    int year ;
    cout<<"ENTER YEAR = ";
    cin>>year;
    solution s ;
    int result = s.leapYear(year);
    if( result == 1 )
    {
        cout<<year<<" IS A LEAP YEAR ";
    }
    else{
        cout<<year<<" IS NOT A LEAP YEAR ";
    }
}
