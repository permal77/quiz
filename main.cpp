
#include <iostream>
using namespace std;
int main()
{
    int N;
    
    cout<<"enter number of expense items";
    cin>>N;
    
    int amount;
    int total=0;
    int bigamount=0;
    
    for(int i=1 ;i<=N ;i++)
    
    cout<<"enter amount for item"<<i<<":"<<endl;
    cin>>amount;
     
     total+=amount;
     
    if(amount>5000) 
    cout<<"big expense"<<endl;
  
    else
    cout<<"regular expense"<<endl;
    
    cout<<"total month expense:"<<total<<endl;
    cout<<"number of big expense"<<bigamount<<endl;

    return 0;
}