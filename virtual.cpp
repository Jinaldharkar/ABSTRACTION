#include<iostream>
using namespace std;

class parent
{
	public:virtual void show()
	{
		cout<<"parent class"<<endl;
	}
};

class child:public parent
{
	public:void show()
	{
		cout<<"child class"<<endl;
	}
};

int main()
{
	parent*obj;
	child c;
	
	obj = &c;
	obj->show();
}
