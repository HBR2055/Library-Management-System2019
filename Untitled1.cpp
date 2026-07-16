#include<iostream>
#include<fstream>
#include<string.h>
#include<windows.h>
#include<stdio.h>

COORD coord={0,0}; // this is global variable
//center of axis is set to the top left cornor of the screen
void gotoxy(int x,int y)
{
 coord.X=x;
 coord.Y=y;
 SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coord);
}
using namespace std;
	
int loop()
{
	system("cls");
	cout<<"\t\t\t\t*";
	Sleep(50);
	cout<<"*";
	Sleep(50);
	cout<<"*";
	Sleep(50);
	cout<<"*";
	Sleep(50);
	cout<<"*";
	Sleep(50);
	cout<<"*";
	Sleep(50);
	cout<<"*";
	Sleep(50);
	cout<<"*";
	Sleep(50);
	cout<<"A";
	Sleep(50);
	cout<<"B";
	Sleep(50);
	cout<<"O";
	Sleep(50);
	cout<<"U";
	Sleep(50);
	cout<<"T";
	Sleep(50);
	cout<<" D";
	Sleep(50);
	cout<<"E";
	Sleep(50);
	cout<<"V";
	Sleep(50);
	cout<<"E";
	Sleep(50);
	cout<<"L";
	Sleep(50);
	cout<<"O";
	Sleep(50);
	cout<<"P";
	Sleep(50);
	cout<<"E";
	Sleep(50);
	cout<<"R";
	Sleep(50);
	cout<<" !";
	Sleep(50);
	cout<<"*";
	Sleep(50);
	cout<<"*";
	Sleep(50);
	cout<<"*";
	Sleep(50);
	cout<<"*";
	Sleep(50);
	cout<<"*";
	Sleep(50);
	cout<<"*";
	Sleep(50);
	cout<<"*";
	Sleep(50);
	cout<<"*"<<endl;
	Sleep(50);
	cout<<endl<<endl<<endl;
	Sleep(50);
	char a[]="\t\t\t@@***************************************@@";
	for(int i=0;i<=45;i++)
	{
		Sleep(50);
		cout<<a[i];
	
	}
	cout<<endl;
	
	
		char c[]="\t\t\t\tNAME: SULEMAN MALIK...";
	for(int i=0;i<=22;i++)
	{
		Sleep(50);
		cout<<c[i];
	
	}
	cout<<endl;
	
	
		char d[]="\t\t\t\tOCCUPATION: IT-PROFESSIONAL...";
	for(int i=0;i<=30;i++)
	{
		Sleep(50);
		cout<<d[i];
	
	}
	cout<<endl;
	
	
		char e[]="\t\t\t\tPROJECT: LIBRARY-MANAGMENT-SYSTEM...";
	for(int i=0;i<=36;i++)
	{
		Sleep(50);
		cout<<e[i];
	
	}
	cout<<endl;
	
	
		char f[]="\t\t\t\tE-MAIL: msuleman@gmail.com";
	for(int i=0;i<=26;i++)
	{
		Sleep(50);
		cout<<f[i];
	
	}
	cout<<endl;
	
	
		char g[]="\t\t\t\tPHONE_NUMBER: 03433557045...";
	for(int i=0;i<=28;i++)
	{
		Sleep(50);
		cout<<g[i];
	
	}
	cout<<endl;
	
	
		char h[]="\t\t\t\tSUBMITTED_TO: SIR.SAJJAD...";
	for(int i=0;i<=27;i++)
	{
		Sleep(50);
		cout<<h[i];
	
	}
	cout<<endl;
	

		char b[]="\t\t\t@@***************************************@@";
	for(int i=0;i<=45;i++)
	{
		Sleep(50);
		cout<<b[i];
	
	}
	cout<<endl<<endl;
	system("pause");
}

