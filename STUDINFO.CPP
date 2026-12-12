#include<iostream.h>
#include<conio.h>
class info
{
protected:
	char name[20];
	long int rollno,avg;
	int tam,eng,stat,c,ve,exc,tot;

};
class stu:info{
public:
	void input()
	{
	cout<<"Enter student name & rollno :";
	cin>>name>>rollno;
	cout<<"Enter mark for Tamil, English, Statistics :";
	cin>>tam>>eng>>stat;
	cout<<"Enter mark for C, VE, Excel:";
	cin>>c>>ve>>exc;
	}
	void operation()
	{
	tot = tam+eng+stat+c+ve+exc;
	avg=tot/6;
	}
	void display()
	{
	cout<<"Name of the Student : "<<name;
	cout<<"\nRoll.no : "<<rollno;
	cout<<"\nTamil : "<<tam;
	cout<<"\nEnglish : "<<eng;
	cout<<"\nStatistics :"<<stat;
	cout<<"\nC : "<<c;
	cout<<"\nVE : "<<ve;
	cout<<"\nExcel : "<<exc;
	cout<<"\nTotal : "<<tot;
	cout<<"\nAverage :"<<avg;
	}
};
void main()
{
	clrscr();
	stu s;
	s.input();
	s.operation();
	s.display();
	getch();
}