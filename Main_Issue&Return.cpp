#include<iostream>
#include<fstream>
#include<string.h>
#include<windows.h>
#include<stdio.h>
#include"book.cpp"
#include"member.cpp"

/*COORD coord={0,0}; // this is global variable
//center of axis is set to the top left cornor of the screen
void gotoxy(int x,int y)
{
 coord.X=x;
 coord.Y=y;
 SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coord);
}*/

using namespace std;


void menu3();
class IR
{
	public:
		int iid;
	int date,m,y;
		int bid;
		char bn[50];
		int mid;
		char mn[50];
		int rid;
		int rdt;
			int rdate,rm,ry;
		int returniidno()
		{
			return iid;
		}
		
		void issue()
		{
		cout<<" Enter Issue Day:";
		cin>>date;
		cout<<" Enter Issue Month:";
		cin>>m;
		cout<<" Enter Issue Year:";
		cin>>y;
		cout<<" Enter issue id:";
		cin>>iid;
		cout<<" Enter Member ID. ";
		 cin>>mid;
		
		
		member m; int j=0;
		ifstream inm;
		inm.open("m.dat",ios::binary);
		while (inm.read((char*)&m,sizeof(m)))
		{
				
				if(mid==m.returnidno())
				{
					strcpy(mn,m.mename);	
					j=1;
					
				}
				
		}
			
		if(j==0)
		{
			cout<<" Wrong Member No "<<endl;
			system("pause");
			issue();
			
		}
		inm.close();

	
	
		cout<<" Enter book id:";
		cin>>bid;
		
			book b; int f=0;
		ifstream inb;
		ofstream onb;
		onb.open("temp.dat",ios::binary|ios::app);
		inb.open("book.dat",ios::binary);
		while (inb.read((char*)&b,sizeof(b)))
		{
				if(bid!=b.returnino())
				{
					onb.write((char*)&b,sizeof(b));
				}
				if(bid==b.returnino())
				{
					strcpy(bn,b.bname);	
					f=1;
					b.quantity-=1;
					onb.write((char*)&b,sizeof(b));
				}
				
		}
			
		if(f==0)
		{
			cout<<" Wrong Book No "<<endl;
			system("pause");
			issue();
			
		}
		onb.close();
		inb.close();
		remove("book.dat");
		rename("temp.dat","book.dat");
		
		
		}
	
		
		
		
		
	void showis(int d)	
	{
	gotoxy(1,d);
	cout<<bid<<"/"<<bn;
	gotoxy(32,d);
	cout<<mid<<"/"<<mn;
	gotoxy(58,d);
	cout<<iid;
	gotoxy(72,d);
	cout<<date<<"/"<<m<<"/"<<y;
	cout<<endl<<endl;		
	}
	
	/*	void show_return(int q)
		{
			gotoxy(1,q);
			cout<<bid<<"/"<<bn;
			gotoxy(32,q);
			cout<<mid<<"/"<<mn;		
			gotoxy(58,q);
			cout<<iid;
			gotoxy(72,q);
			cout<<m<<"-"<<date<<"-"<<y;
			gotoxy(88,q);
		//	cout<<rid;
		//	gotoxy(99,q);
			cout<<rdate<<"-"<<rm<<"-"<<ry;
			cout<<endl<<endl;
		}*/
		
	
		
};


void returnid()
	{
		int a;
	cout<<" Enter issue id:";
	cin>>a;
	IR b,z;
	int i=0;
	int test;
	ifstream iri;
	ofstream ori;
	
		ori.open("xyz.dat",ios::binary|ios::app);
		iri.open("iss.dat",ios::binary);
		while (iri.read((char*)&b,sizeof(b)))
		{
				if(a!=b.returniidno())
				{
					ori.write((char*)&b,sizeof(b));
				}
				if(a==b.returniidno())
				{
					z.iid=b.iid;
					z.bid=b.bid;
					strcpy(z.bn,b.bn);
					z.date=b.date;
					z.m=b.m;
					z.y=b.y;
					z.mid=b.mid;
					strcpy(z.mn,b.mn);
				//	cout<<" Enter Return ID ";
				//	cin>>z.rid;
					cout<<" Enter Return Day ";
					cin>>z.rdate;
					cout<<" Enter Return Month ";
					cin>>z.rm;
					cout<<" Enter Return Year ";
					cin>>z.ry;
					ori.write((char *)&z,sizeof(z));
					
					i=1;
					//e.bquantity-=1;
					
				}
			}
				
				
		
		IR ret;
			int bid;
			char bn[50];
			cout<<" Enter Book ID : ";
			cin>>bid;
			book r;
			int k=0;
			ifstream iri1;
			ofstream ori1;
			ori1.open("abc.dat",ios::binary|ios::app);
			iri1.open("book.dat",ios::binary);
			
			while (iri1.read((char *)&r,sizeof(r)))
			{
				if(bid!=r.returnino())
				{
				ori1.write((char *)&r,sizeof(r));	
				}
				if(bid==r.returnino())
				{
					strcpy(ret.bn,r.bname);
					k=1;
					r.quantity+=1;
					ori1.write((char *)&r,sizeof(r));
				}
			}
			if(k==0)
			{
				cout<<" Wrong Book ID No. "<<endl;
				system("pause");
				returnid();
			}
		
			ori1.close();
			iri1.close();
			remove("book.dat");
			rename("abc.dat","book.dat");
		
		
		
			
		if(i==0)
		{
			cout<<" Wrong Book No "<<endl;
			system("pause");
			returnid();
			
		}
			if(i==1)
			{
				cout<<"Book Returned Successfully . "<<endl;
				system("pause");
				
			}
			
		ori.close();
		iri.close();
		remove("iss.dat");
		rename("xyz.dat","iss.dat");
		//system("pause");
		
		
		
		
		
		
	}


void issue_book_in_library()
{
	IR lab;
	
	lab.issue();
	ofstream out;
	out.open("iss.dat",ios::binary|ios::app);
	out.write((char *)&lab,sizeof(lab));
	out.close();
}

/*void show_return_book_in_library()
{ int d=5;
	IR lab;
	ifstream in;
	in.open("iss.dat",ios::binary);
		cout<<"**************************************************************************************************************************";
		cout<<endl<<" Book ID/Name\t\t\tMember ID/Name \t\tIssue ID\tIssue Date\tReturn Date"<<endl;
		cout<<"**************************************************************************************************************************";
	while(in.read((char *)&lab,sizeof(lab)))
	{
		lab.show_return(d);
		d++;
	}
	in.close();
}*/

void show_issue_book_in_library()
{
	IR lab;
	int z=4;
	ifstream in;
	in.open("iss.dat",ios::binary);
	cout<<endl<<"********************************************************************************************************";
	cout<<endl<<" Book ID/Name\t\t\tMember ID/Name \t\tIssue ID\tIssue Date";
	cout<<endl<<"********************************************************************************************************";

	while(in.read((char *)&lab,sizeof(lab)))
	{
		lab.showis(z);
		z++;
	}
	in.close();
}



void search_issue_book_in_library()
	{
		int ii,v=0,z=5;
		cout<<" Enter Issue ID No. To Search : ";
		cin>>ii;
		ifstream in;
		IR lab;
		in.open("iss.dat",ios::binary);
		cout<<endl<<"*******************************************************************************************************";
		cout<<endl<<" Book ID/Name\t\t\tMember ID/Name \t\tIssue ID\tIssue Date";
		cout<<endl<<"*******************************************************************************************************";
		while(in.read((char *)&lab,sizeof(lab)))
		{
			if(ii==lab.returniidno())
			{
				lab.showis(z);
				v=1;
			}
		}
		if(v==0)
		{
			cout<<" Book is not Found to Search in this Range. ";
			cout<<endl<<endl;
		}
	}

void menu();
int program()
{	cout<<endl<<endl;
	cout<<"\t\tCreated By: using tool Dev for C++"<<endl;
	cout<<"\t\t\t\tDeveloped By Programmer:Hamza Rashid"<<endl;
	cout<<endl<<endl;
}
int main()
{	
	menu();
}


void isumenu()
{
	
	int choice3;
			cout<<endl<<" Press 1 To Add Issue In Library. ";
			cout<<endl<<" Press 2 To Show Issue In Library. ";
			cout<<endl<<" Press 3 To Search Issue In Library. ";
			cout<<endl<<" Press 4 For Main Menu... ";
			cin>>choice3;
			switch(choice3)
			{	case 1:
					system("cls");
					issue_book_in_library();
					system("pause");
					system("cls");
					isumenu();
					break;
				case 2:
					system("cls");
					show_issue_book_in_library();
					system("pause");
					system("cls");
					isumenu();
					break;
				case 3:
					system("cls");
					search_issue_book_in_library();
					system("pause");
					system("cls");
					isumenu();
					break;
				case 4:
					void menu();			
					break;
				default:
					cout<<"Wrong Input...";
			}
}
void rtnmenu()
{	int choice4;
			cout<<endl<<" Press 1 To Return Library. ";
			//cout<<endl<<" Press 2 To Show Return Library. ";
			cout<<endl<<" Press 2 For Main Menu... ";
			cin>>choice4;
			switch(choice4)
			{
				case 1:
					system("cls");
    				returnid();
					cout<<endl<<endl;
					system("pause");
					system("cls");
					rtnmenu();
					break;
				case 2:
				/*	system("cls");
					show_return_book_in_library();
		
					system("pause");
					system("cls");
					rtnmenu();
					break;
				case 3:*/
					void menu();
					break;
				default:
					cout<<"Wrong Input...";
			}
}

void menu()
{		

	
	system("cls");
	int choice;
	system("color 0C");
	char pi[]="/////////////////////////////////////////////////////////////////////////\n\t\tWelcome! To Punjab Book Library.\t\t\n/////////////////////////////////////////////////////////////////////////";
	//system("pause");
	system("cls");
		for(int p=0;p<184;p++)
	{
		Sleep(30);
		cout<<pi[p];
	}
	cout<<endl;
	char li[]="\t********MAIN MENU OF PUNJAB BOOK LIBRARY*******";
	for(int q=0;q<46;q++)
	{
		Sleep(30);
		cout<<li[q];
	}
	cout<<endl;
	cout<<"\t\tPress 1 For Books"<<endl;
	cout<<"\t\tPress 2 For Members"<<endl;
	cout<<"\t\tPress 3 to  Issue Books"<<endl;
	cout<<"\t\tPress 4 to  Return Books"<<endl;
	cout<<"\t\tPress 5 for Info About Programmer"<<endl;
	cout<<"\t\tPress 6 to  Exit"<<endl;
	cout<<"\t\tEnter your  Choice"<<endl;
	cout<<"\t\t\t\t";
	cin>>choice;
	switch(choice)
	{
		case 1:
			system("cls");
			system("color 03");
			menu1();
			//system("cls");
			menu();
			break;
			
		case 2:
			system("cls");
			system("color 02");
			menu2();
			system("pause");
			system("cls");
			menu();
			break;
		case 3:
			system("cls");
			system("color 01");
			isumenu();
			system("pause");
			system("cls");
			menu();
			break;
		case 4:
			system("cls");	
			system("color 05");
			rtnmenu();
			system("pause");
			system("cls");
			menu();
			break;
		case 5:
			system("cls");
			system("color 0D");
			program();
			system("pause");
			system("cls");
			menu();
			break;
		case 6:	
			exit(0);
		deafult:
			cout<<"Wrong input,PLZ Try Again";
			break;
	}
}


