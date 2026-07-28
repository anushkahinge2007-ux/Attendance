#include<iostream>
using namespace std;
int main()
{
  
  int choice, balance=50000, withdraw, deposit;
  do
  {
    cout<<"*** SBI ATM ***";
    cout<<"\n1.Balance Enquiry";
    cout<<"\n2.Cash Deposit";
    cout<<"\n3.Cash Withdraw";
    cout<<"\n4.EXIT";
    cout<<"Enter your choice:";
    cin>>choice;
    switch(choice)
    {
      case1:
        cout<<"Enter your Balance:"<<balance;
        cin>>balance;
        break;
        
      case2:
        cout<<"Enter Amount to be Deposited:"<<deposit;
        cin>>deposit;
        break;
        
      case3:
        cout<<"Enter the amount to Withdraw"<<withdraw;
        cin>>withdraw;
        break;
        
      case4:
      cout<<"Thank You For Visting";
      break;
        
    }
    
  }
  while(choice)
  return 0;
}
