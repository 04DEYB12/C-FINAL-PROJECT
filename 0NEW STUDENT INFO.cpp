#include<iostream>
#include<string>
#include<fstream>
using namespace std;

struct INFO{
	int Alevel;
	string ID, name, bdate, contact;
	string Gname, Gcontact;
};

void createdata(ofstream &write){
	
	INFO s1;
	cout << "\n\tEnter Student ID number: ";
	cin >> s1.ID;
	cout << "\tEnter Name: ";
	cin.get();
	getline(cin, s1.name);
	cout << "\tEnter Birthday (YYYY/MM/DD): ";
	cin.get();
	getline(cin, s1.bdate);
	cout << "\tEnter Academic level (G#): ";
	cin >> s1.Alevel;
	cout << "\tEnter Student's Contact Number: ";
	cin >> s1.contact;
	cout << "\tEnter Guardian's Name: ";
	cin.get();
	getline(cin, s1.Gname);
	cout << "\tEnter Guardian's Contact Number: ";
	cin >> s1.Gcontact;
	cout << "\tRecord created succesfully.\n";
	
	write << s1.ID << " : " << s1.name << " : " << s1.bdate << " : " << s1.Alevel << " : " << s1.contact << " : " << s1.Gname << " : " << s1.Gcontact << endl;
}

INFO getdata(ifstream &read){
	INFO g;
	
	read >> g.ID;
	read.get();
	getline(read, g.name);
	getline(read, g.bdate);
	read >> g.Alevel;
	read.get();
	getline(read, g.contact);
	getline(read, g.Gname);
	getline(read, g.Gcontact);
	
	return g;
}

void deletedata(string ID, ifstream &read){
	ofstream nf;
	nf.open("temporary.txt");
	INFO s1;
	s1 = getdata(read);
	while(!read.eof()){
		if(s1.ID != ID){
			nf << s1.ID << " : " << s1.name << " : " << s1.bdate << " : " << s1.Alevel << " : " << s1.contact << " : " << s1.Gname << " : " << s1.Gcontact << endl;
		}
		s1 = getdata(read);
	}
	nf.close();
	read.close();
	
	remove("student_info.txt");
	rename("temporary.txt","student_info.txt");
}

void update(string ID, ifstream &read){
	ofstream write("student_info.txt");
	INFO s;
	s = getdata(read);
	while(!read.eof()){
		if(s.ID == ID){
			cout << "\n\tupdate your record";
			createdata(write);
		}else{
			write << s.ID << endl << s.name << endl;
			write << s.bdate << endl << s.Alevel << endl;
			write << s.contact << endl << s.Gname << endl;
			write << s.Gcontact;
			write << endl;
		}
		s = getdata(read);
	}

	write.close();
	read.close();
	remove("student_info.txt");
	rename("temporary.txt","student_info.txt");
	
}

int main()
{
bool condition = true;
while(condition == true){
	cout << "\t *****************************************************************\n";
	cout << "\t*          GCST Student Information Management System             *\n";
	cout << "\t*******************************************************************\n";
	cout << "\t1. Create Student Record\n";
	cout << "\t2. Display All Records\n";
	cout << "\t3. Search Student Record\n";
	cout << "\t4. Update Student Record\n";
	cout << "\t5. Delete Student Record\n";
	cout << "\t6. Quit\n";
	
	int transaction;
	cout << "\n\tEnter Transaction: ";
	cin >> transaction;
	
	switch(transaction)
	{
		case 1: // create
			{
				ofstream write("student_info.txt", ios::app);
				createdata(write);
			break;
			}
		case 2: // display
			{
			cout << "\n\n";
			string data;
			ifstream read("student_info.txt");
			while (getline (read, data)) {
			  cout << "\t" << data << "\n";
			}
			read.close();
			
			break;
			}
		case 3: // search
			{
			string search;
			cout << "\n\tEnter Student ID Number: ";
			cin >> search;
			
			ifstream read("student_info.txt");
			INFO s;
			for(int i=0; i<1; i++){
				if(search == s.ID){
				cout << "\n\tStudent ID Number: " << s.ID << endl;
				cout << "\tName: " << s.name << endl;
				cout << "\tBirthday: " << s.bdate << endl;
				cout << "\tAcademic level: " << s.Alevel << endl;
				cout << "\tStudent's Contact Number: " << s.contact << endl;
				cout << "\tGuardian's Name: " << s.Gname << endl;
				cout << "\tGuardian's Contact Number: " << s.Gcontact << "\n\n";
				}
			}
			read.close();
			break;
			}
		case 4: // update
			{
			string search;
			cout << "\n\tEnter Student ID Number: ";
			cin >> search;
			
			ifstream read("0trialfile.txt", ios::out);
			update(search, read);
			break;
			}
		case 5: // delete
			{
			ifstream read("student_info.txt", ios::in);
			
			string del;
			cout << "\tEnter Student number to delete: ";
			cin >> del;
			deletedata(del,read);
			
			cout << "\tRecord deleted successfully.";
			break;
			}
		case 6: // quit
			{
			cout << "\n\t******************************************************************\n";
			cout << "\t*                      THANKYOU FOR USING                        *\n";
			cout << "\t*          GCST Student Information Management System            *\n";
			cout << "\t******************************************************************\n";
			condition = false;
			break;
			}
		default:{
			if(transaction < 1){
			cout << "\n\t******************************************************************\n";
			cout << "\t* Invalid Input.                                                 *\n";
			cout << "\t* Enter 1-6 only.                                                *\n";
			cout << "\t* System exited, please try again.                               *\n";
			cout << "\t******************************************************************\n";
			return 1;
			}else{
			cout << "\n\t******************************************************************\n";
			cout << "\t* Invalid Input.                                                 *\n";
			cout << "\t* Enter 1-6 only.                                                *\n";
			cout << "\t******************************************************************\n";
			break;}}
	}
	
}
	return 0;
}
