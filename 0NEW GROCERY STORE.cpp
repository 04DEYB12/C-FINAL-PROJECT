#include<iostream>
#include<string>
using namespace std;

struct customer{
	string username, password;
};

void menu(){
	cout << "\n\tItem Menu:\n";
	cout << "\t1. Milk - $50.00\n";
	cout << "\t2. Bread - $15.00\n";
	cout << "\t3. Egg - $9.00\n";
	cout << "\t4. Chocolate - $85.00\n";
	cout << "\t5. Tide - $8.00\n";
	cout << "\t6. Rice - $12.50\n";
	cout << "\t7. Colgate - $15.00\n";
	cout << "\t8. Coffee - $25.00\n";
	cout << "\t9. Shampoo - $9.00\n";
	cout << "\t10. Rc - $30.00\n";
	cout << "\t11. Checkout\n";
	cout << "\t12. View Cart\n";
	cout << "\t13. Remove Item\n";
	cout << "\t14. Log out\n";
}

void numonly(){
	cout << "\n\t******************************************************************\n";
	cout << "\t* Invalid Input.                                                 *\n";
	cout << "\t* Enter a number only.                                           *\n";
	cout << "\t* System exited, please try again.                               *\n";
	cout << "\t******************************************************************\n";
}

int main()
{
	string Lname, Pword;
	customer c;
	int del[100];
	int quantity, count = 0;
	string item[100];
	string price[100];
	int quant[100];
	int subtotal[100];
	int num[100];
	int total = 0;
	bool condition = false;
	bool empty = true;
	
	cout << "\t *****************************************************************\n";
	cout << "\t*              Welcome to the GCST Grocery Store!                 *\n";
	cout << "\t*******************************************************************\n";
while(true){
	cout << "\n\tMenu:\n";
	cout << "\t1. Log In\n";
	cout << "\t2. Create an Account\n";
	cout << "\t3. Exit\n";
	
	int option;
	cout << "\n\tPlease select an option (1-3): ";
	cin >> option;
	
	switch(option){
		case 1:{ // log in
				cout << "\n\tPlease Log in to continue\n";
				cout << "\tUsername: ";
				cin >> Lname;
				cout << "\tPassword: ";
				cin >> Pword;
				
				if(Lname != c.username || Pword != c.password){
					cout << "\n\t******************************************************************\n";
					cout << "\t*               Invalid username or password.                    *\n";
					cout << "\t*                 OR the account not exist.                      *\n";
					cout << "\t******************************************************************\n";
					break;
				}else if(Lname == c.username && Pword == c.password){
					cout << "\n\t******************************************************************\n";
					cout << "\t*                     Login successful!                          *\n";
					cout << "\t*                       Welcome,"<<Lname<<"                             *\n";
					cout << "\t******************************************************************\n";
					condition = true;
				}
			while(condition == true){
					menu();
					int option1;
					cout << "\n\tPlease select an option (1-14): ";
					cin >> option1;
					
				switch(option1){
					case 1:{ // milk
						num[count] = 1;
						item[count] = "MILK";
						price[count] = " 50 x ";
						cout << "\tHow many MILK? : ";
						cin >> quantity;
						if(quantity < 1){
						numonly();
						return 1;}
						quant[count] = quantity;
						subtotal[count] = 50*quantity;
						total += 50*quantity;
						count++;
						empty = false;
						break;}
					case 2:{ // bread
						num[count] = 2;
						item[count] = "BREAD";
						price[count] = " 15 x ";
						cout << "\tHow many BREAD? : ";
						cin >> quantity;
						if(quantity < 1){
						numonly();
						return 1;}
						quant[count] = quantity;
						subtotal[count] = 15*quantity;
						total += 15*quantity;
						count++;
						empty = false;
						break;}
					case 3:{ // egg
						num[count] = 3;
						item[count] = "EGG";
						price[count] = " 9 x ";
						cout << "\tHow many EGG? : ";
						cin >> quantity;
						if(quantity < 1){
						numonly();
						return 1;}
						quant[count] = quantity;
						subtotal[count] = 9*quantity;
						total += 9*quantity;
						count++;
						empty = false;
						break;}
					case 4:{ // chocolate
						num[count] = 4;
						item[count] = "CHOCOLATE";
						price[count] = " 85 x ";
						cout << "\tHow many CHOCOLATE? : ";
						cin >> quantity;
						if(quantity < 1){
						numonly();
						return 1;}
						quant[count] = quantity;
						subtotal[count] = 85*quantity;
						total += 85*quantity;
						count++;
						empty = false;
						break;}
					case 5:{ // tide
						num[count] = 5;
						item[count] = "TIDE";
						price[count] = " 8 x ";
						cout << "\tHow many TIDE? : ";
						cin >> quantity;
						if(quantity < 1){
						numonly();
						return 1;}
						quant[count] = quantity;
						subtotal[count] = 8*quantity;
						total += 8*quantity;
						count++;
						empty = false;
						break;}
					case 6:{ // rice
						num[count] = 6;
						item[count] = "RICE";
						price[count] = " 12 x ";
						cout << "\tHow many RICE? : ";
						cin >> quantity;
						if(quantity < 1){
						numonly();
						return 1;}
						quant[count] = quantity;
						subtotal[count] = 12*quantity;
						total += 12*quantity;
						count++;
						empty = false;
						break;}
					case 7:{ // colgate
						num[count] = 7;
						item[count] = "COLGATE";
						price[count] = " 15 x ";
						cout << "\tHow many COLGATE? : ";
						cin >> quantity;
						if(quantity < 1){
						numonly();
						return 1;}
						quant[count] = quantity;
						subtotal[count] = 15*quantity;
						total += 15*quantity;
						count++;
						empty = false;
						break;}
					case 8:{ // coffee
						num[count] = 8;
						item[count] = "COFFEE";
						price[count] = " 25 x ";
						cout << "\tHow many COFFEE? : ";
						cin >> quantity;
						if(quantity < 1){
						numonly();
						return 1;}
						quant[count] = quantity;
						subtotal[count] = 25*quantity;
						total += 25*quantity;
						count++;
						empty = false;
						break;}
					case 9:{ // shampoo
						num[count] = 9;
						item[count] = "SHAMPOO";
						price[count] = " 9 x ";
						cout << "\tHow many SHAMPOO? : ";
						cin >> quantity;
						if(quantity < 1){
						numonly();
						return 1;}
						quant[count] = quantity;
						subtotal[count] = 9*quantity;
						total += 9*quantity;
						count++;
						empty = false;
						break;}
					case 10:{ // RC
						num[count] = 10;
						item[count] = "RC";
						price[count] = " 30 x ";
						cout << "\tHow many RC? : ";
						cin >> quantity;
						if(quantity < 1){
						numonly();
						return 1;}
						quant[count] = quantity;
						subtotal[count] = 30*quantity;
						total += 30*quantity;
						count++;
						empty = false;
						break;}
					case 11:{ // checkout
						cout << "\n\t******************************************************************";
						cout << "\n\t*                       Cart Summary:                            *\n";
						cout << "\t*----------------------------------------------------------------*\n";
						if(empty == true){
						cout << "\t Your cart is empty.\n";
						}else{
						for ( int i=0; i < count; i++ ){
						if(del[i] == i){
						}else{
						cout <<"\t " << item[i] << " x " << quant[i] << " - $" << subtotal[i] << ".00\n"; }	} }
						cout << "\n\t*----------------------------------------------------------------*\n";
						cout << "\t* Total: $" << total << ".00";
						cout << "\n\t******************************************************************\n\n";
						if(empty == false){
						while(true){
						int amount;
						cout << "\n\tEnter the amount you have: $";
						cin >> amount;
						if(amount < 1){
						numonly();
						return 1;}
						if(amount < total){
						cout << "\tSorry, that's not enough to cover your total. Please enter a higher amount.\n";
						}else if(amount >= total){
						cout << "\t*----------------------------------------------------------------*\n";
						cout << "\tPayment: $" << amount << ".00";
						cout << "\n\tChange: $" << amount-total << ".00";
						cout << "\n\n\tTHANK YOU FOR SHOPPING WITH US!\n";
						cout << "\t******************************************************************\n\n";
						return 0;}	}	}	
						break;}
					case 12:{ // view cart
						cout << "\n\t******************************************************************";
						cout << "\n\t*                       Cart Contents:                           *\n";
						cout << "\t*----------------------------------------------------------------*\n";
						if(empty == true){
						cout << "\t Your cart is empty.\n";
						}else{
						for( int i=0; i < count; i++ ){
						if(del[i] == i){
						}else{
						cout << "\t " << item[i] << price[i] << quant[i] << " = $" << subtotal[i] << ".00\n";
						} 
						}
						}
						cout << "\n\t*----------------------------------------------------------------*\n";
						cout << "\t* Total: $" << total << ".00";
						cout << "\n\t******************************************************************\n\n";
						break;}
					case 13:{ // remove item
						cout << "\n\t******************************************************************";
						int remove;
						cout << "\n\t What item you want to remove? (1-10) : ";
						cin >> remove;
						if(remove < 1){
						numonly();
						return 1;}
						cout << "\t*----------------------------------------------------------------*\n";
						for(int i=0; i<count; i++){
							if(remove != num[i]){
								if(remove<1){
								cout << "\tNo item match in your cart.";
								}
							}else if(remove == num[i]){
								del[i] = i;
								total -= subtotal[i];
								cout << "\t " << item[i] << " removed from the cart.\n";
							}
						}
						cout << "\n\t******************************************************************\n\n";
						break;}
					case 14:{ // log out
						cout << "\n\t******************************************************************\n";
						cout << "\t*                       Account Log out!                         *\n";
						cout << "\t******************************************************************\n";
						condition = false;
						break;}
					default:{ // didnt meet any option1 case.
						if(option1 < 1){
						cout << "\n\t******************************************************************\n";
						cout << "\t* Invalid Input.                                                 *\n";
						cout << "\t* Enter 1-14 only.                                               *\n";
						cout << "\t* System exited, please try again.                               *\n";
						cout << "\t******************************************************************\n";
						return 1;
						}else{
						cout << "\n\t******************************************************************\n";
						cout << "\t* Invalid Input.                                                 *\n";
						cout << "\t* Enter 1-14 only.                                               *\n";
						cout << "\t******************************************************************\n";
						break;}}
				}
			}
			break;}
		case 2:{ // create an account
			cout << "\n\tPlease enter a username and password to create an account\n";
			cout << "\tUsername: ";
			cin >> c.username;
			cout << "\tPassword: ";
			cin >> c.password;
			cout << "\n\t******************************************************************\n";
			cout << "\t*               Account created successfully!                    *\n";
			cout << "\t******************************************************************\n";
			break;}
		case 3:{ // exit
			cout << "\n\t******************************************************************\n";
			cout << "\t*          THANKYOU FOR USING GCST Grocery Store!                *\n";
			cout << "\t******************************************************************\n";
			return 1;
			break;}
		default:{// didnt meet any option case.
			if(option < 1){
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
			break;} }
	}
}
	
	return 0;
}
