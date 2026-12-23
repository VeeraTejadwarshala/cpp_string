#include"header.h"
int operator <(STRING t1,STRING t2)
{
	cout<<"< operator"<<endl;
	for(int i=0;t1.p[i]&&t2.p[i];i++)
	{
		if(t1.p[i]<t2.p[i])
			return 1;
	}
	return 0;
}
int operator >(STRING t1,STRING t2)
{
	cout<<"> operator"<<endl;
	for(int i=0;t1.p[i]&&t2.p[i];i++)
	{
		if(t1.p[i]>t2.p[i])
			return 1;
	}
	return 0;
}
int operator <=(STRING t1,STRING t2)
{
	cout<<"<= operator"<<endl;
	for(int i=0;t1.p[i]&&t2.p[i];i++)
	{
		if(t1.p[i]<=t2.p[i])
			return 1;
	}
	return 0;
}
int operator >=(STRING t1,STRING t2)
{
	cout<<">= operator"<<endl;
	for(int i=0;t1.p[i]&&t2.p[i];i++)
	{
		if(t1.p[i]>=t2.p[i])
			return 1;
	}
	return 0;
}
int operator ==(STRING t1,STRING t2)
{
	cout<<"== operaqtor"<<endl;
	for(int i=0;t1.p[i]&&t2.p[i];i++)
	{
		if(t1.p[i]!=t2.p[i])
			return 0;
	}
	return 1;
}
int operator !=(STRING t1,STRING t2)
{
	cout<<"!= operator"<<endl;
	for(int i=0;t1.p[i]&&t2.p[i];i++)
	{
		if(t1.p[i]!=t2.p[i])
			return 1;
	}
	return 0;
}

STRING operator +(STRING t1,STRING t2)
{
	cout<<"+ operator overloaded"<<endl;
	int len1=0,len2=0,i,j;
	for(i=0;t1.p[i];i++)
		len1++;
	for(j=0;t2.p[j];j++)
		len2++;
	char *p=new char[len1+len2+1];
	for(i=0;i<len1;i++)
		p[i]=t1.p[i];
	//cout<<p<<endl;
	for(j=0;j<len2;j++)
		p[i+j]=t2.p[j];
	p[i+j]=0;

	//cout<<p<<endl;
	return STRING(p);
}
void my_strcpy(STRING &t2,STRING t1)
{
	int i,len1=0;
	delete []t2.p;
	cout<<"Strcpy  overload"<<endl;
	for(int i=0;t1.p[i];i++)
		len1++;
	t2.p=new char[len1+1];
	for(i=0;t1.p[i];i++)
	{
		t2.p[i]=t1.p[i];
	}
	t2.p[i]=0;
}
void my_strncpy(STRING &t2,STRING t1,int n)
{
	int i;
	cout<<"strncpy function"<<endl;
	delete []t2.p;
	t2.p=new char[n];
	for(int i=0;i<n;i++)
	{
		t2.p[i]=t1.p[i];
	}

}
int my_strcmp(STRING t1,STRING t2)
{
	cout<<"strcmp function"<<endl;
	int i;
	for(i=0;t1.p[i]&&t2.p[i];i++)
	{
		if(t2.p[i]!=t1.p[i])
			return t2.p[i]-t1.p[i];
	}
	return t2.p[i]-t1.p[i];

}
int my_strncmp(STRING t1,STRING t2,int n)
{
	cout<<"strncmp function"<<endl;	
	int i;
	for(i=0;i<n;i++)
	{
		if(t2.p[i]!=t1.p[i])
			return t2.p[i]-t1.p[i];
	}
	return t2.p[i]-t1.p[i];
}
void my_strcat(STRING &t1,STRING t2)
{
	cout<<"strcat function"<<endl;
	int i,j,len1=0;
	for(i=0;t1.p[i];i++)
		len1++;
	int len2=0;
	for(i=0;t1.p[i];i++)
		len2++;
	char *p=new char[len1+1];
	for(i=0;t1.p[i];i++)
		p[i]=t1.p[i];
	delete []t1.p;
	int len3=0;
	for(i=0;p[i];i++)
		len3++;
	t1.p=new char[len3+len2+1];
	for(i=0;p[i];i++)
		t1.p[i]=p[i];
	for(j=0;j<len2;j++)
		t1.p[i+j]=t2.p[j];
	t1.p[i+j]=0;
//	return STRING(t1.p);
}
void my_strncat(STRING &t1,STRING t2,int n)
{
	cout<<"strncat function"<<endl;
	int i,j,len1=0,len2=0;
	for(i=0;t1.p[i];i++)
		len1++;
	char *p=new char[len1+1];
	for(i=0;t1.p[i];i++)
		p[i]=t1.p[i];
	delete []t1.p;
	for(i=0;p[i];i++)
		len2++;
	t1.p=new char[len2+n+1];
	for(i=0;p[i];i++)
		t1.p[i]=p[i];
	for(j=0;j<n;j++)
		t1.p[i+j]=t2.p[j];
	t1.p[i+j]=0;
}
void my_strrev(STRING &t1)
{
	cout<<"strrev function"<<endl;
	int i,j;
	int len1=0;
	for(i=0;t1.p[i];i++)
		len1++;
	for(i=0,j=len1-1;i<j;i++,j--)
	{
		char temp=t1.p[i];
		t1.p[i]=t1.p[j];
		t1.p[j]=temp;
	}
}
void my_strupr(STRING &t)
{
	cout<<"strupr function"<<endl;
	int i;
	for(i=0;t.p[i];i++)
	{
		if(t.p[i]>='a' && t.p[i]<='z')
			t.p[i]=t.p[i]^32;
	}
}
void my_strlwr(STRING & t)
{
	cout<<"strlwr function"<<endl;
	int i;
	for(i=0;t.p[i];i++)
	{
		if(t.p[i]>='A' && t.p[i]<='Z')
			t.p[i]=t.p[i]^32;
	}
}
char * my_strchr(STRING t1,char ch)
{
	cout<<"strchr function"<<endl;
	int i;
	for(i=0;t1.p[i];i++)
	{
		if(t1.p[i]==ch)
			return &t1.p[i];
	}
	return 0;
}
char * my_strrchr(STRING t1,char ch)
{
	cout<<"strrchr function"<<endl;
	int i;
	int len=0;
	for(i=0;t1.p[i];i++)
		len++;
	for(i=len-1;i>=0;i--)
	{
		if(t1.p[i]==ch)
			return &t1.p[i];
	}
	return 0;
}
int my_strlen(STRING t1)
{
	cout<<"strlen function"<<endl;
	int i;
	int c=0;
	for(i=0;t1.p[i];i++)
		c++;
	return c;
}
char* my_strstr(STRING t1,char *p)
{
	cout<<"strstr function"<<endl;
	int i;
	int n=0;
	for(i=0;t1.p[i];i++)
		n++;
	int m=0;
	for(i=0;p[i];i++)
		m++;
	for(i=0;i<=n-m;i++)
	{
		int j;
		for(j=0;j<m;j++)
		{
			if(t1.p[i+j]!=p[j])
				break;
		}
		if(j==m)
			return &t1.p[i];
	}
	return 0;
}
istream& operator >>(istream &in,STRING & t)
{
	cout<<">> operator"<<endl;
	char temp[100];
	cout<<"Enter a string:"<<endl;
	in>>temp;
	delete [] t.p;
	int len=0;
	for(int i=0;temp[i];i++)
		len++;
	t.p=new char[len+1];
	int i;
	for(i=0;temp[i];i++)
		t.p[i]=temp[i];
	t.p[i]=0;
	return in;
}

ostream& operator <<(ostream &out,STRING t)
{

	cout<<"<< operator"<<endl;
	cout<<t.p<<endl;
	return cout;
}
