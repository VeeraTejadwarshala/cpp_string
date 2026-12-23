#include"header.h"
int main()
{
STRING s1,s2("Vector");
s2.getdata();
STRING s3(s2),s4("India"),s5=s4,s6,s7;
s3.getdata();
s4.getdata();
s5.getdata();
s6=s2+s4;
s6.getdata();
cout<<"Subscript output:"<<s6[5]<<endl;
cin>>s7;
cout<<s7<<endl;
bool res=s2>s4;
cout<<"Result of > :"<<boolalpha<<res<<endl;
res=s2<s4;
cout<<"Result of < :"<<boolalpha<<res<<endl;
res=s2<=s4;
cout<<"Result of <= :"<<boolalpha<<res<<endl;
res=s2>=s4;
cout<<"Result of >= :"<<boolalpha<<res<<endl;
res=s2==s4;
cout<<"Result of == :"<<boolalpha<<res<<endl;
res=s2!=s4;
cout<<"Result of != :"<<boolalpha<<res<<endl;
int res1;
my_strcpy(s2,s4);
s2.getdata();
my_strncpy(s2,s4,2);
s2.getdata();
res1=my_strcmp(s3,s4);
cout<<"Result of strcmp:"<<res1<<endl;
res1=my_strncmp(s3,s4,3);
cout<<"Result of strncmp:"<<res1<<endl;
my_strcat(s3,s4);
s3.getdata();
my_strncat(s3,s4,2);
s3.getdata();
my_strrev(s4);
s4.getdata();
my_strupr(s4);
s4.getdata();
my_strlwr(s4);
s4.getdata();
char *p=my_strchr(s2,'e');
if(p!=0)
	cout<<"Char is present"<<endl;
else
	cout<<"Char not present"<<endl;
p=my_strrchr(s4,'a');
if(p!=0)
	cout<<"Char is present"<<endl;
else
	cout<<"Char not present"<<endl;
char *q=my_strstr(s4,"aid");
if(q!=0)
	cout<<"string is present"<<endl;
else
	cout<<"string not present"<<endl;
int length=my_strlen(s2);
cout<<"Length is:"<<length<<endl;
}
