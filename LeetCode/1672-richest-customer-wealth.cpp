#include <iostream>
using namespace std;



int main(){
    int n ,a ;
    cout<< "enter number of of customers and accounts " <<endl;
    cin >> n >> a ; 
    
    int accounts[n][a];
    int arr[n] ;
    int maximum =0 ;
    int person ;
    
    for(int i = 0 ; i < n ; i++)
    {
        int sum = 0 ;
        
        for(int j = 0 ; j < a ; j++ )
        {
            sum += accounts[i][j]; 
        }
        arr[i] = sum ;
        if(maximum > 0){
            maximum = sum ;
            person = i; 
        }
    } 
    
    cout << "the person" << person << "with wealth "<<  maximum <<endl ;
 
}