#include<bits/stdc++.h>
using namespace std ;
vector<vector<int>> generate_subarray( vector<int> &store )
{
    vector<vector<int>> s ;
    for( int i = 0 ; i < store.size() ; i++ ){
        vector<int> r ;
        for( int j = i ; j < store.size() ; j++ ){
            r.push_back(store[j]);
            s.push_back(r);
        }
    }
    return s ;
}
int main()
{
    int size ;
    cout<<"ENTER SIZE OF AN ARRAY = " ;
    cin>>size ;
    
    vector<int> store( size ) ;
    for( int i = 0 ; i < store.size() ; i++ )
    {
        cin>>store[i] ;
    }

    vector<vector<int>> s = generate_subarray(store);
    cout<<"[" ;
    int number = 0 ;
    for( int i = 0 ; i < s.size() ; i++)
    {
        cout<<"["; 
        for( int j = 0 ; j < s[i].size() ; j++ )
        {
            cout<<s[i][j];
            if( j < s[i].size() - 1 )
            {
                cout<<",";
            }
        }
        number++;
        cout<<"]";
        if( number < (size*(size+1)) / 2 )
        {
            cout<<",";
        }
    }
    cout<<"]";
    return 0 ;
}
