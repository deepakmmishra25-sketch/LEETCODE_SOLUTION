#include<bits/stdc++.h>
using namespace std ;

class Solution
{
    public:
    int search( vector<int> & store , int target )
    {
        int start = 0 ;
        int end = store.size() - 1 ;
        while( start <= end )
        {
            int mid = start + ( end - start ) / 2 ;

            if( store[mid] == target )
            {
                return mid ;
            }
            else if( store[mid] >= store[start] )
            {
                if( store[start] <= target && store[mid] >= target )
                {
                    end = mid - 1 ;
                }
                else{
                        start = mid + 1 ;
                }
            }
            else{
                    if( store[mid] <= target && store[end] >= target )
                    {  
                        start = mid + 1 ;
                    }
                    else{
                        end = mid - 1 ;
                    }
            }
        }
        return -1 ;
    }
};
int main()
{
    int size ;
    cout<<"ENTER SIZE OF AN ARRAY = ";
    cin>>size ;

    vector<int> store(size);
    for( int i = 0 ; i < store.size() ; i++ )
    {
        cin>>store[i];
    }

    int target ;
    cout<<"ENTER A TARGET = ";
    cin>>target;

    Solution s ;
    int res = s.search(store,target);
    cout<<res ;
    return 0 ;
}

                        
    
