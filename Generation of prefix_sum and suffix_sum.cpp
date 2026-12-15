#include<bits/stdc++.h>
using namespace std ;
int main()
{
    int size ;
    cout<<"ENTER SIZE OF AN ARRAY = " ;
    cin>> size ;

    vector<int> store(size) ;
    for( int i = 0 ; i < store.size() ; i++ )
    {
        cin>>store[i];
    }

    //Generating prefix_sum;
    vector<int> prefix_sum(store.size(),0);
    int sum = 0 ;
    for( auto i = store.begin() ; i != store.end() ; i++ )
    {
        int index = i - store.begin() ;
        sum += store[index] ;
        prefix_sum[index] = sum ;
    }

    cout<<"{ " ;
    for( auto x : prefix_sum )
    {
        cout<<x<<" ";
    }
    cout<<"}";

    cout<<endl;
    // Generating suffix_sum ;
    vector<int> suffix_sum(store.size(),0);
    int add = 0 ;
    for( auto i = store.begin() ; i != store.end() ; i++ )
    {
        int index = ( store.end() - store.begin() - 1 ) - ( i - store.begin() );
        add += store[index];
        suffix_sum[index] = add ;
    }
    cout<<"{ " ;
    for( auto x : suffix_sum )
    {
        cout<<x<<" ";
    }
    cout<<"}";

}
