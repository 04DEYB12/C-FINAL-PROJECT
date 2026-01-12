#include<iostream>
#include<string>
#include<fstream>
using namespace std;

const int size = 10;
string StudentId[size]={""}, StudentName[size]={""}, birthday[size]={""}, AcademicLevel[size]={""}, StudentContact[size]={""}, GuardiansName[size]={""}, GuardiansContact[size]={""};

void thankyou(){
	cout << "\n\t******************************************************************\n";
	cout << "\t*                      THANKYOU FOR USING                        *\n";
	cout << "\t*          GCST Student Information Management System            *\n";
	cout << "\t******************************************************************\n";
}

void create(){
	
	string id, Sname, bday, Acad, Scontact, Gname, Gcontact;
	
	cout << "\n\tEnter Student ID number: ";
	cin >> id;
	cout << "\tEnter Name: ";
	cin.ignore();
	getline(cin, Sname);
	cout << "\tEnter Birthday (YYYY/MM/DD): ";
	cin >> bday;
	cout << "\tEnter Academic level (G#): ";
	cin >> Acad;
	cout << "\tEnter Student's Contact Number: ";
	cin >> Scontact;
	cout << "\tEnter Guardian's Name: ";
	cin.ignore();
	getline(cin, Gname);
	cout << "\tEnter Guardian's Contact Number: ";
	cin >> Gcontact;
	cout << "\n\t******************************************************************\n";
	cout << "\t*                  Record created succesfully.                   *\n";
	cout << "\t******************************************************************\n";
	
	for(int i=0; i<size; i++){
		if(StudentId[i] == ""){	
			StudentId[i] = id;
			StudentName[i] = Sname;
			birthday[i] = bday;
			AcademicLevel[i] = Acad;
			StudentContact[i] = Scontact;
			GuardiansName[i] = Gname;
			GuardiansContact[i] = Gcontact;
			break;
		}
	}
}

void display(){
	int counter = 0;
	cout << "\n\t******************************************************************\n";
	cout << "\t*                      Student Records                           *\n";
	cout << "\t******************************************************************\n\n";
	
	for(int i=0; i<size; i++){
		if(StudentId[i] != ""){
			cout << "\t";
			cout << StudentId[i] << " : " << StudentName[i] << " : " << birthday[i] << " : " << AcademicLevel[i] << " : " << StudentContact[i] << " : " << GuardiansName[i] << " : " << GuardiansContact[i];
			cout << endl;
			counter++;
		}
	}
	cout << "\n\t******************************************************************\n";
	if(counter == 0){
		cout << "\n\t******************************************************************\n";
		cout << "\t*                      No Records found!                         *\n";
		cout << "\t******************************************************************\n";
	}
	
}

void search(string search){
	
	int counter = 0;
	for(int i=0; i<size; i++){
		if(StudentId[i] == search){
			cout << "\n\t******************************************************************\n";
			cout << "\t                   "<<StudentName[i]<<"'s Information                   \n";
			cout << "\t******************************************************************\n";
			cout << "\n\tStudent ID Number: " << StudentId[i] << endl;
			cout << "\tName: " << StudentName[i] << endl;
			cout << "\tBirthday: " << birthday[i]<< endl;
			cout << "\tAcademic level: " << AcademicLevel[i] << endl;
			cout << "\tStudent's Contact Number: " << StudentContact[i] << endl;
			cout << "\tGuardian's Name: " << GuardiansName[i] << endl;
			cout << "\tGuardian's Contact Number: " << GuardiansContact[i] << "\n\n";
			counter++;
		}
	}
	
	if(counter == 0){
		cout << "\n\t******************************************************************\n";
		cout << "\t*                      No Records found!                         *\n";
		cout << "\t******************************************************************\n";
	}
}

void update(string search){
	int counter = 0;
	ofstream file("StudentInformation.txt", ios::app);
	for(int i=0; i<size; i++){
		if(StudentId[i] == search){
			cout << "\tName: ";
			cin.ignore();
			getline(cin, StudentName[i]);
			cout << "\tBirthday: ";
			cin >> birthday[i];
			cout << "\tAcademic level: "; 
			cin >> AcademicLevel[i];
			cout << "\tStudent's Contact Number: ";
			cin >> StudentContact[i];
			cout << "\tGuardian's Name: ";
			cin.ignore();
			getline(cin, GuardiansName[i]);
			cout << "\tGuardian's Contact Number: ";
			cin >> GuardiansContact[i];
			
			file << StudentId[i] << ":" << StudentName[i] << ":" << birthday[i] << ":" << AcademicLevel[i] << ":" << StudentContact[i] << ":" << GuardiansName[i] << ":" << GuardiansContact[i]<<endl;
			file.close();
			
			cout << "\n\t******************************************************************\n";
			cout << "\t*                  Record updated succesfully.                   *\n";
			cout << "\t******************************************************************\n";
			counter++;
		}
	}
	
	if(counter == 0){
		cout << "\n\t******************************************************************\n";
		cout << "\t*                      No Records found!                         *\n";
		cout << "\t******************************************************************\n";
	}
}

void Delete(string search){
	int counter = 0;
	for(int i=0; i<size; i++){
		if(StudentId[i] == search){
			StudentId[i] = "";
			StudentName[i] = "";
			birthday[i] = "";
			AcademicLevel[i] = "";
			StudentContact[i] = "";
			GuardiansName[i] = "";
			GuardiansContact[i] = "";
			
			cout << "\n\t******************************************************************\n";
			cout << "\t*                  Record deleted succesfully.                   *\n";
			cout << "\t******************************************************************\n";
			counter++;
		}
	}
	
	if(counter == 0){
		cout << "\n\t******************************************************************\n";
		cout << "\t*                      No Records found!                         *\n";
		cout << "\t******************************************************************\n";
	}
}

void getdata(){
	int colon[size];
	string line;
	ifstream file("StudentInformation.txt");
	if(file.is_open()){
		int x=0;
		while(getline(file,line)){
			int index=0;
			int len=line.length();
			for(int i=0; i<len; i++){
				if(line[i] == ':'){
					colon[index] = i;
					index++;
				}
			}
			
			StudentId[x] = line.substr(0,3);
			StudentName[x] = line.substr(colon[0]+1,colon[1]-colon[0]-1);
			birthday[x] = line.substr(colon[1]+1,colon[2]-colon[1]-1);
			AcademicLevel[x] = line.substr(colon[2]+1,colon[3]-colon[2]-1);
			StudentContact[x] = line.substr(colon[3]+1,colon[4]-colon[3]-1);
			GuardiansName[x] = line.substr(colon[4]+1,colon[5]-colon[4]-1);
			GuardiansContact[x] = line.substr(colon[5]+1,colon[6]-colon[5]-1);
			
			x++;

	}
}
}

void savetofile(){
	ofstream file;
	file.open("StudentInformation.txt");
	for(int i=0; i<size; i++){	
		if(StudentId[i] == ""){
			continue;
		}else{
			file << StudentId[i] << ":" << StudentName[i] << ":" << birthday[i] << ":" << AcademicLevel[i] << ":" << StudentContact[i] << ":" << GuardiansName[i] << ":" << GuardiansContact[i]<<endl;
		}	
	}
}

int main(){
	int transaction;
	getdata();
	do{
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
        
        switch(transaction){
        	case 1:{ // create
        		create();
				break;}
			case 2:{ // display
				display();
				break;}
			case 3:{ // search
				string idno;
				cout << "\n\tEnter Student ID Number to Search: ";
				cin >> idno;
				search(idno);
				break;}
			case 4:{ // update
				string idno;
				cout << "\n\tEnter Student ID Number to Update: ";
				cin >> idno;
				update(idno);
				break;}
			case 5:{ // delete
				string idno;
				cout << "\n\tEnter Student ID Number to Delete: ";
				cin >> idno;
				Delete(idno);
				break;}
			case 6:{ // quit
				thankyou();
				savetofile();
				return 0;
				break;}
			default:{ // validation
				cout << "\n\t******************************************************************\n";
				cout << "\t* Invalid Input.                                                 *\n";
				cout << "\t* Enter 1-6 only.                                                *\n";
				cout << "\t******************************************************************\n";
				break;}
		}
        bool a=true;
        do{
        	char answer;
	        cout << "\n\tContinue? Y/N : ";
	        cin >> answer;
	        if(answer == 'Y' || answer == 'y'){
	        	a=false;
	        	system("CLS");
			}else if(answer == 'N' || answer == 'n'){
				thankyou();
				savetofile();
				return 0;
			}
		}while(a);
        
	}while(true);
	
	return 0;
}
