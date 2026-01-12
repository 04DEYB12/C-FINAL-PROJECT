#include <iostream>
#include <string>
#include <ctime>
using namespace std;

struct user{
	string name, password;
	string Luser, Lpass;
};

double Deposit_Or_Withdraw(double &Balance, double Amount, int Wants){
	if ( Wants == 1 ){
	Balance += Amount;
	}else if ( Wants == 2 ){
	Balance -= Amount;}
	return Balance;
}

void date_and_time( time_t Now, struct tm NowLocal )
{
	Now = time(NULL);
	NowLocal =* localtime(&Now);
	cout << "          Date: " << NowLocal.tm_mday << "/" <<  NowLocal.tm_mon + 1 << "/" <<  NowLocal.tm_year + 1900 << "   ";
	cout << "Time: " << NowLocal.tm_hour << ":" <<  NowLocal.tm_min << ":" <<  NowLocal.tm_sec << endl;
}

void numonly(){
	cout << "\n\t******************************************************************\n";
	cout << "\t* Invalid Input.                                                 *\n";
	cout << "\t* Input must be a positive number.                               *\n";
	cout << "\t* System exited, please try again.                               *\n";
	cout << "\t******************************************************************\n";
}

int main()
{
	user s;
	bool condition = false;
	int amount, count = 0;
	double balance = 0;
	double history[50];
	time_t now;
	struct tm nowLocal;
	
	cout << "\t *****************************************************************\n";
	cout << "\t*                        Welcome to GCST                          *\n";
	cout << "\t*                              Bank                               *\n";
	cout << "\t*=================================================================*\n";
	cout << "\t* Bank on us for your financial success                           *\n";
	cout << "\t*-----------------------------------------------------------------*\n";
	cout << "\t* Your financial is our top priority                              *\n";
	cout << "\t*******************************************************************\n";
while(true){
	cout << "\n\tPlease select what you want to do:\n";
	cout << "\t1. Create an account\n";
	cout << "\t2. Log in\n";
	cout << "\t3. Exit\n";
	
	int choice;
	cout << "\n\tEnter your choice: ";
	cin >> choice;
	
	switch(choice){
		case 1:{ // create
			cout << "\n\tEnter your name: ";
			cin >> s.name;
			cout << "\tEnter a password: ";
			cin >> s.password;
			cout << "\n\t******************************************************************\n";
			cout << "\t*               Account created successfully!                    *\n";
			cout << "\t******************************************************************\n";
			break;}
		case 2:{ // log in
			cout << "\n\tEnter your name: ";
			cin >> s.Luser;
			cout << "\tEnter your password: ";
			cin >> s.Lpass;
			
			if(s.Luser != s.name || s.Lpass != s.password){
			cout << "\n\t******************************************************************\n";
			cout << "\t*                 Invalid name or password.                      *\n";
			cout << "\t*                 OR the account not exist.                      *\n";
			cout << "\t******************************************************************\n";
			break;
			}else if(s.Luser == s.name && s.Lpass == s.password){
			cout << "\n\t******************************************************************\n";
			cout << "\t*                   Logged in succesfully!                       *\n";
			cout << "\t******************************************************************\n";
			condition = true;
			}
while(condition == true){
			cout << "\n\tPlease select what you want to do:\n";
			cout << "\t1. Deposit\n";
			cout << "\t2. Withdraw\n";
			cout << "\t3. Check balance\n";
			cout << "\t4. View transaction history\n";
			cout << "\t5. Log out\n";
				
			int want;
			cout << "\n\tEnter your choice: ";
			cin >> want;
			
			switch(want){
				case 1:{ // deposit
					cout << "\n\tEnter amount to deposit: ";
					cin >> amount;
					if(amount < 1){
					numonly();
					return 1;}
					Deposit_Or_Withdraw(balance, amount, want);
					history[count++] = amount; 
					cout << "\n\t******************************************************************\n";
					cout << "\t* Deposit successful.\n";
					cout << "\t* New balance is $" << balance << endl;
					cout << "\t******************************************************************\n";
					break;}
				case 2:{ // withdraw
					cout << "\n\tEnter amount to withdraw: ";
					cin >> amount;
					if(amount < 1){
					numonly();
					return 1;}
					if ( amount > balance ){
					cout << "\n\t******************************************************************\n";
					cout << "\t* Sorry, not enough balance.                                     *\n";
					cout << "\t******************************************************************\n";
					}else {
					Deposit_Or_Withdraw(balance, amount, want);
					history[count++] = -amount;
					cout << "\n\t******************************************************************\n";
					cout << "\t* Withdrawal successful.\n";
					cout << "\t* New balance is $" << balance << endl;
					cout << "\t******************************************************************\n";}
					break;}
				case 3:{ // check balance
					cout << "\n\t******************************************************************\n";
					cout << "\t* Your current balance is $" << balance << endl;
					cout << "\t******************************************************************\n";
					break;}
				case 4:{ // view transaction history
					cout << "\n\tTransaction history:\n";
					cout << "\t1. Deposit\n";
					cout << "\t2. Withdraw\n";
					int view;
					cout << "\n\tWhat transaction history you want to view? (1/2) : ";
					cin >> view;
							
					switch( view ){
						case 1:{ // deposit history
							cout << "\n\t******************************************************************\n";
							for ( int i=0; i < count; i++ ){
							if ( history[i] > 0 ){
							cout << "\t Deposit of $" << history[i];
							date_and_time( now, nowLocal ); }
							}
          					cout << "\t******************************************************************\n";
							break;}
						case 2:{ // withrawal history
							cout << "\n\t******************************************************************\n";
							for ( int i=0; i < count; i++ ){
							if ( history[i] < 0 ){
							cout << "\t Withdrawal of $" << -history[i];
							date_and_time( now, nowLocal ); }
							}	
          					cout << "\t******************************************************************\n";
							break;}
						default:{ // didnt meet any view case
							if(view < 1){
							cout << "\n\t******************************************************************\n";
							cout << "\t* Invalid Input.                                                 *\n";
							cout << "\t* Enter 1-2 only.                                                *\n";
							cout << "\t* System exited, please try again.                               *\n";
							cout << "\t******************************************************************\n";
							return 1;
							}else{
							cout << "\n\t******************************************************************\n";
							cout << "\t* Invalid Input.                                                 *\n";
							cout << "\t* Enter 1-2 only.                                                *\n";
							cout << "\t******************************************************************\n";
							break;}}
					}
					break;}
				case 5:{ // log out
					cout << "\n\t******************************************************************\n";
					cout << "\t*                       Account Log out!                         *\n";
					cout << "\t******************************************************************\n";
					condition = false;
					break;}
				default:{ // didnt meet any want case
					if(want < 1){
					cout << "\n\t******************************************************************\n";
					cout << "\t* Invalid Input.                                                 *\n";
					cout << "\t* Enter 1-5 only.                                                *\n";
					cout << "\t* System exited, please try again.                               *\n";
					cout << "\t******************************************************************\n";
					return 1;
					}else{
					cout << "\n\t******************************************************************\n";
					cout << "\t* Invalid Input.                                                 *\n";
					cout << "\t* Enter 1-5 only.                                                *\n";
					cout << "\t******************************************************************\n";
					break;} }
			}
}
			
			break;}
		case 3:{ // exit
			cout << "\n\t******************************************************************\n";
			cout << "\t*               THANKYOU FOR USING GCST BANK!                    *\n";
			cout << "\t******************************************************************\n";
			return 1;
			break;}
		default:{ // didnt meet any choice case
			if(choice < 1){
			cout << "\n\t******************************************************************\n";
			cout << "\t* Invalid Input.                                                 *\n";
			cout << "\t* Enter 1-3 only.                                                *\n";
			cout << "\t* System exited, please try again.                               *\n";
			cout << "\t******************************************************************\n";
			return 1;
			}else{
			cout << "\n\t******************************************************************\n";
			cout << "\t* Invalid Input.                                                 *\n";
			cout << "\t* Enter 1-3 only.                                                *\n";
			cout << "\t******************************************************************\n";
			break;}}
	}
}
	return 0;
}
