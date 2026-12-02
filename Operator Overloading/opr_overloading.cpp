#include<iostream>
using namespace std;
class ABC{
int val;
float f;
string c;
public:
	ABC()
	{
		val = 0;
		f=0.0;
		c=" ";
	}
	ABC(int v, float fl, string ch)
	{
		val=v;
		f=fl;
		c=ch;
	}
	
	ABC operator +(ABC adnan)
	{
		ABC temp;
		temp.val=val+adnan.val;
		temp.f=f+adnan.f;
		temp.c=c+adnan.c;
		return temp;
	}
	int operator ++()
	{
		val=val+1;
		return val;
		
	} 
	int operator ++(int)
	{
		val=val+1;
		return val;
		
	} 
		int operator --()
	{
		val=val-1;
		return val;
		
	} 
	int operator --(int)
	{
		val=val-1;
		return val;
		
	} 
	bool operator <(ABC ob)
	{
		return val<ob.val;
	}
	bool operator &&(ABC ob)
	{
		if(val>10 && ob.val>10)
		 return true;
		 else 
		 return false;
	}
	
	void disp()
	{
		cout<<"THE SUM of Integral Values: "<<val<<endl;
		cout<<"THE SUM of floating Values: "<<f<<endl;
		cout<<"THE SUM of Character Values: "<<c<<endl;
	}
};
main()
{
	ABC obj1(15, 3.2, "A");
	ABC obj2(10, 2.2, "Z");
	obj2++;
		
	ABC result=obj1+obj2;
	result.disp();
	
	ABC obj3(10, 1.1, "X");
	//cout<<"The Prefix  increment is: "<<++obj3<<endl;
	//cout<<"The Postfix  increment is: "<<obj3++<<endl;
	
	if(obj1<obj2)
	{
		cout<<"OBJ1 is greater than obj2: "<<endl;
		
	}
	else
	cout<<"OBJ2 is greater than obj1: "<<endl;
	
	cout<<endl;
	
	if(obj1 && obj2)
	{
		cout<<"BOTH OBJECTS VAL IS GREATER THAN 10:"<<endl;
		
	}
	else 
	cout<<"BOTH OBJECTS VAL IS NOT GREATER THAN 10:"<<endl;
}
