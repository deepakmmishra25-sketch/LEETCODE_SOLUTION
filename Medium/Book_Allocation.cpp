#include<bits/stdc++.h>
using namespace std ;

bool distributed( vector<int> store , int mid , int student )
{
    int count = 0 ;
    int i = 0 ;
    for( int j = 0 ; j < student ; j++ )
    {
        int sum = 0 ;
        while( i < store.size() )
        {
            if( sum+store[i] > mid ){
                break;
            }
            sum += store[i] ;
            i++;
        }
    }
    if( i < store.size() ){
        return 0 ;
    }
    return 1 ;
}

int search( vector<int> store , int student )
{
    int maximum = INT_MIN ;
    int sum = 0 ;
    for( auto x : store ){
        maximum = max( maximum , x ) ;
        sum += x ;
    }
    int start = maximum ;
    int end = sum ;
    int mid = 0 ;
    int ans = sum ;
    while( start <= end )
    {
        mid = start + ( end - start ) / 2 ;
        if( distributed( store , mid , student ) == true )
        {
            ans = mid ;
            end = mid - 1 ;
        }
        else{
            start = mid + 1 ;
        }
    }
    return ans;
}
int main()
{
    int size ;
    cout<<"ENTER SIZE OF AN ARRAY = " ;
    cin>>size;
    
    vector<int> store(size) ;
    for( int i = 0 ; i < store.size() ; i++ )
    {
        cin>>store[i] ;
    }

    int student ;
    cout<<"ENTER NUMBER OF STUDENTS = " ;
    cin>>student;

    int res = search( store , student ) ;
    cout<<res;
    return 0 ;
}
