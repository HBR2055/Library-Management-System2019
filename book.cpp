#include<iostream>
#include<fstream>
#include<windows.h> 
#include<stdio.h> 
COORD boord={0,0}; 
   void gotoxy(int x,int y)
 {
   boord.X=x;
 boord.Y=y;
 SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),boord);
 }
using namespace std;
void menu1();

class book
{
	public:
		int i;
		char bname[20];
		char lang[20];
		char author[20];
	    int quantity;
	
		int returnino()
		{
			return i;
		}
		void addb()
		{
		system("cls");
		cout<<" Enter Book ID. ";
		cin>>i;
		cout<<" Enter Book Name: ";
		cin>>bname;
		cout<<" Enter Book Language: ";
		cin>>lang;
		cout<<" Enter Book Author: ";
		cin>>author;
		cout<<" Enter Books Quantity : ";
		cin>>quantity;
  		
		}

		void showb(int h)
		{
		gotoxy(1,h);
  		cout<<i<<endl;
	
		gotoxy(7,h);
		cout<<bname<<endl;
		
		gotoxy(19,h);
		cout<<lang<<endl;
	
		gotoxy(31,h);
		cout<<author<<endl;
	
		gotoxy(41,h);
		cout<<quantity<<endl;  		
		}
		
};

void writetofileb()
{
	book labb;
	labb.addb();
	ofstream out;
	out.open("book.dat",ios::binary|ios::app);
	out.write((char *)&labb,sizeof(labb));
	out.close();
}

void readtofileb()
{
	book labb;
	int h=1;
	ifstream in;
	in.open("book.dat",ios::binary);
	cout<<" ID    BookName    Language    Author    Quantity";
	while(in.read((char *)&labb,sizeof(labb)))
	{
		labb.showb(h);
		h++;
	}
	in.close();
}
void searchb()
		{
		
		int f,t=0,h=2;;
		cout<<" Enter Book ID to Search :";
		cin>>f;
		ifstream in;
		book labb;
		in.open("book.dat",ios::binary);
		cout<<" ID    BookName    Language    Author    Quantity";
		while(in.read((char*)&labb,sizeof(labb)))
		{
			if(f==labb.returnino())
			{
				labb.showb(h);
				t=1;
			}
		}
		if(t==0)
		{
			cout<<" Record Not Found. ";
		}
		}
void deleterecordb()
{
	book labb;
	ifstream in;
	ofstream out;
	in.open("book.dat",ios::binary);
	out.open("temp.dat",ios::binary|ios::app);
	
	int g,t=0;
	cout<<" Enter Roll No. to Delete. ";
	cin>>g;
	
	while(in.read((char*)&labb,sizeof(labb)))
	{
		if(g!=labb.returnino())
		{
			out.write((char *)&labb,sizeof(labb));
		}
			if(g==labb.returnino())
		{
			t=1;
			cout<<"Deleted Successfully...";
			cout<<endl;
		}
	}
	
	in.close();
	out.close();
	remove("book.dat");
	rename("temp.dat","book.dat");
	if(t==0)
	{
		cout<<"Record Not Found.";
	}
}




//Main Body Start
/*int main()
{
	book labb;
	system("cls");
	menu1();
}*/

void menu1()
{	int choice1;
	system("cls");
	cout<<"*******************************************************"<<endl;
	cout << "\t  Welcome! To Punjab Book Library.\t"<<endl;
	cout<<"\t\t Section of Books\t\t"<<endl;
	cout<<"*******************************************************"<<endl;
	system("pause");
	system("cls");
	cout<<"Press 1 to Add Data of Books"<<endl;
	cout<<"Press 2 to Show Data of Books"<<endl;
	cout<<"Press 3 to Search Data of Books"<<endl;
	cout<<"Press 4 to Delete Data of Books"<<endl;
	cout<<"Press 5 to Exit"<<endl;
	cin>>choice1;
	switch(choice1)
	{
		case 1:
			system("cls");
			writetofileb();
			system("pause");
		//	system("cls");
			menu1();
			
			break;
		case 2:
			system("cls");
			readtofileb();
			system("pause");
		//	system("cls");
			menu1();
			
			break;
		case 3:
			system("cls");
			searchb();
			system("pause");
		//	system("cls");
			menu1();
			break;
		case 4:
		system("cls");	
			deleterecordb();
			system("pause");
		//	system("cls");
			menu1();
			break;
		case 5:	
			void menu();
			break;
		deafult:
			cout<<"Wrong input,PLZ Try Again";
			break;
	}
}

