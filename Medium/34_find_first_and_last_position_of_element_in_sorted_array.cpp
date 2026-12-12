#include<bits/stdc++.h>
using namespace std ;

class solution
{
    public:
    vector<int> searchRange(vector<int> &store , int target )
    {
        int minimum = INT_MAX ;
        int maximum = INT_MIN ;
        int start = 0 ;
        int end = store.size() - 1 ;

        while( start <= end )
        {
            int mid = start + ( end - start )/2 ;
            if( store[mid] == target )
            {
                minimum = min( minimum , mid ) ;
                end = mid - 1 ;
            }
            else if( store[mid] > target )
            {
                end = mid - 1 ;
            }
            else{
                  start = mid + 1 ;
            }
        }
        start = 0 ;
        end = store.size() - 1 ;
        while( start <= end )
        {
            int mid = start + ( end - start )/2 ;
            if( store[mid] == target )
            {
                maximum = max( maximum , mid );
                start = mid + 1 ;
            }
            else if( store[mid] > target )
            {
                end = mid - 1 ;
            }
            else{
                start = mid + 1 ;
            }
        }
        if( minimum == INT_MAX || maximum == INT_MIN )
        {
            return {-1,-1};
        }
        return {minimum,maximum};
    }
};
int main()
{
    int size ;
    cout<<"ENTER SIZE OF AN ARRAY = ";
    cin>>size;

    vector<int> store(size) ;
    for( int i = 0 ; i < store.size() ; i++ )
    {
        cout<<"ENTER YOUR VALUE = ";
        cin>>store[i];
    }

    int target ;
    cout<<"ENTER YOUR TARGET = ";
    cin>>target;
  
    solution s;
    vector<int> res = s.searchRange(store,target);
    for( auto x : res )
    {
        cout<<x<<" " ;
    }
    return 0 ;
}
    
    
    
