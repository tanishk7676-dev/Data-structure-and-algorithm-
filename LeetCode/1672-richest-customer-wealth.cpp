/*#include <iostream>
using namespace std;



int main(){
    int n ,a ;
    cout<< "enter number of of customers and accounts " <<endl;
    cin >> n >> a ; 
    
    int accounts[n][a];
    int maximum =0 ;
    
    for(int i = 0 ; i < n ; i++)
    {
        int sum = 0 ;
        
        for(int j = 0 ; j < a ; j++ )
        {
            sum += accounts[i][j]; 
        }
        
        if(maximum < sum){
            maximum = sum ;
           
        }
    } 
    
    cout << "max wealth "<<  maximum << endl ;
 
}*/

class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maximum = 0;

        for (int i = 0; i < accounts.size(); i++) {
            int sum = 0;

            for (int j = 0; j < accounts[i].size(); j++) {
                sum += accounts[i][j];
            }

            if (sum > maximum) {
                maximum = sum;
            }
        }

        return maximum;
    }
};