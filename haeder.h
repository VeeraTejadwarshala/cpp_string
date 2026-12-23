#include<iostream>
using namespace std;
class STRING
{
	char *p;
	public:
	STRING()
	{
		cout<<" Default Constructor"<<endl;
		p=0;
	}

	STRING(const char * t)
	{
		cout<<"Parametrized Constructor"<<endl;
		int length=0;
		for(int i=0;t[i];i++)
			length++;
		p=new char[length+1];
		for(int i=0;t[i];i++)
			p[i]=t[i];
	}

	STRING(char* & t)
	{
		cout<<"Copy Constructor"<<endl;
		int length=0;
		for(int i=0;t[i];i++)
			length++;
		p=new char[length+1];
		for(int i=0;t[i];i++)
			p[i]=t[i];
	}

	STRING operator =(STRING t)
	{
		cout<<"= operator"<<endl;
		int length=0;
		for(int i=0;t.p[i];i++)
			length++;
		p=new char[length+1];
		for(int i=0;t.p[i];i++)
			p[i]=t.p[i];

	}
	/*STRING operator +(STRING &t1)
	{
		return STRING(p+t1.p);
	}*/
	friend STRING operator +(STRING t1,STRING t2);
	
	friend istream & operator >>(istream &,STRING &);
	friend ostream & operator <<(ostream &,STRING );	
	friend int operator <(STRING t1,STRING t2);
	friend int operator >(STRING t1,STRING t2);
	friend int operator >=(STRING t1,STRING t2);
	friend int operator <=(STRING t1,STRING t2);
	friend int operator ==(STRING t1,STRING t2);
	friend int operator !=(STRING t1,STRING t2);
	
	friend void my_strcpy(STRING &t2,STRING t1);
	friend void my_strncpy(STRING &t2,STRING t1,int n);
	friend int my_strcmp(STRING ,STRING );
	friend int my_strncmp(STRING ,STRING ,int);
	friend void  my_strcat(STRING &,STRING );
	friend void my_strncat(STRING &,STRING ,int);
	friend void my_strrev(STRING &);
	friend void my_strupr(STRING &);
	friend void my_strlwr(STRING &);
	friend char* my_strchr(STRING ,char);
	friend char* my_strrchr(STRING ,char);
	friend char * my_strstr(STRING ,char *);
	friend int my_strlen(STRING);
	char & operator [](int i)
	{
		cout<<"[] operator "<<endl;
		return p[i];
	}
	~STRING()
	{
		//cout<<"Destructor"<<endl;
	}
	void getdata()
	{
		cout<<p<<endl;
	}
};
