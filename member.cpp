#include<iostream>
#include<fstream>
#include<windows.h> 
#include <stdio.h>  

/*COORD boord={0,0}; 
   void gotoxy(int x,int y)
 {
   boord.X=x;
 boord.Y=y;
 SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),boord);
 }*/
using namespace std;
void menu2();

class member
{
	public:
		int meid;
		char mename[20];
		char address[20];
		char classified[50];
		long ph;
	    int no,ye1,ye2;
	
		int returnidno()
		{
			return meid;
		}
		void addme()
		{
		system("cls");
		cout<<" Enter Member ID. ";
		cin>>meid;
		cout<<" Enter Member Name: ";
		cin>>mename;
		cout<<" Enter Member Address: ";
		cin>>address;
		cout<<" Enter Member Education: ";
		cin>>classified;
		cout<<" Enter Membership Year: ";
		cin>>ye1;
		cout<<" Enter Membership Validation: ";
		cin>>ye2;
		cout<<" Enter First No. ";
		cin>>no;
		cout<<" Enter Second No. ";
		cin>>ph;
  		system("pause");
		}

		void showme(int x)
		{
  		
  		gotoxy(1,x);
		cout<<meid<<endl;
		gotoxy(12,x);
		cout<<mename<<endl;
		gotoxy(26,x);
		cout<<address<<endl;
		gotoxy(37,x);
		cout<<classified<<endl;
		gotoxy(56,x);
		cout<<ye1<<"-"<<ye2<<endl;
		gotoxy(79,x);
		cout<<"0"<<no<<"-"<<ph<<endl;
		 		
		}
		};

void writetofileme()
{
	member labme;
	labme.addme();
	ofstream out;
	out.open("m.dat",ios::binary|ios::app);
	out.write((char *)&labme,sizeof(labme));
	out.close();
}

void readtofileme()
{
	member labme;
	int x=1;
	ifstream in;
	in.open("m.dat",ios::binary);
	cout<<"MemberID    MemberName    Address    MemberEducation    Membership Duration    Member Contact No";
	while(in.read((char *)&labme,sizeof(labme)))
	{
		labme.showme(x);
	x++;
	}
	in.close();
}

void searchme()
		{
		
		int m,c=0,x=2;
		cout<<" Enter Member ID to Search :";
		cin>>m;
		ifstream in;
		member labme;
		in.open("m.dat",ios::binary);
		cout<<"MemberID    MemberName    Address    MemberEducation    Membership Duration    Member Contact No";
		while(in.read((char*)&labme,sizeof(labme)))
		{
			if(m==labme.returnidno())
			{
				labme.showme(x);
				c=1;
			}
		}
		if(c==0)
		{
			cout<<" Record Not Found. ";
		}
		}
void deleterecordme()
{
	member labme;
	ifstream in;
	ofstream out;
	in.open("m.dat",ios::binary);
	out.open("temp.dat",ios::binary|ios::app);
	
	int d,c=0;
	cout<<" Enter Roll No. to Delete. ";
	cin>>d;
	
	while(in.read((char*)&labme,sizeof(labme)))
	{
		if(d!=labme.returnidno())
		{
			out.write((char *)&labme,sizeof(labme));
		}
			if(d==labme.returnidno())
		{
			c=1;
			cout<<"Deleted Successfully...";
			cout<<endl;
		}
	}
	
	in.close();
	out.close();
	remove("m.dat");
	rename("temp.dat","m.dat");
	if(c==0)
	{
		cout<<"Record Not Found.";
	}
}




//Main Body Start
/*int main()
{
	member lab;
	system("cls");
	menu2();
}*/

void menu2()
{	int choice2;
	system("cls");
	cout<<"*****************************************************"<<endl;
	cout << "\tWelcome! To Punjab Library \t"<<endl;
	cout << "\t  Information Of Members \t"<<endl;
	cout<<"*****************************************************"<<endl;
	system("pause");
	system("cls");
	cout<<"Press 1 to Add Data of Member"<<endl;
	cout<<"Press 2 to Show Data of Member"<<endl;
	cout<<"Press 3 to Search Data of Member"<<endl;
	cout<<"Press 4 to Delete Data of Member"<<endl;
	cout<<"Press 5 to Exit"<<endl;
	cin>>choice2;
	switch(choice2)
	{
		case 1:
			system("cls");
			writetofileme();
			system("pause");
			system("cls");
			menu2();
			break;
		case 2:
			system("cls");
			readtofileme();
			system("pause");
			system("cls");
			menu2();
			break;
		case 3:
			system("cls");
			searchme();
			system("pause");
			system("cls");
			menu2();
			break;
		case 4:
		system("cls");	
			deleterecordme();
			system("pause");
			system("cls");
			menu2();
			break;
		case 5:	
			void menu();
			break;
		deafult:
			cout<<"Wrong input,PLZ Try Again";
			break;
	}
}

