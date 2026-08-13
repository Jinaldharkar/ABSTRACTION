#include<iostream>  //ABSTRACTION
using namespace std;

class BankAccount
{
	private: double balance; //hide
	
	public: BankAccount (double initialBalance)
	{
		balance = initialBalance;
	}
	
    void deposit(double amount)
    {
    	if (amount>0)
    	{
    		balance += amount;
		}
	}
	
	void displaybalance()
	{
		cout<<"current Balance: $"<<balance<<endl;
	}
};

int main()
{
	BankAccount myaccount(500.00);
	myaccount.deposit(150.50);
	myaccount.displaybalance();
}
