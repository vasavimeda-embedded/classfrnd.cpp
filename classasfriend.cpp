#include<iostream>
using namespace std;
class XYZ;
class ABC
{	int data1,data2;
	public : ABC()
		 {
			 cout<<"enter the data1 and data2"<<endl;
			 cin>>data1>>data2;
		 }
		 void Print()
		 {
			 cout<<"data1:"<<data1<<endl;
			 cout<<"data2:"<<data2<<endl;
		 }
		 ~ABC()
		 {
			 cout<<"ABC Destructor:"<<endl;
		 }
		 void Sum(XYZ );
		 friend class XYZ;
};

class XYZ
{
		int data;
	public : XYZ()
		 {
			 cout<<"enter the data:"<<endl;
			 cin>>data;
		 }
		 void Print()
		 {
			 cout<<"data:"<<data<<endl;
		 }
		 ~XYZ()
		 {
			 cout<<"Destructor:"<<endl;
		 }
		 void Prod(ABC obj)
		 {
			 cout<<data*obj.data1*obj.data2<<endl;
		 }
		 friend void ABC::Sum(XYZ);

};

void ABC::Sum(XYZ x)
{
	cout<<data1+data2+x.data<<endl;
}
int main()
{
	ABC aobj;
	aobj.Print();
	XYZ xobj;
	xobj.Print();
	aobj.Sum(xobj);
	xobj.Prod(aobj);
}
