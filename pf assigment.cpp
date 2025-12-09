#include <iostream>
using namespace std;

int main() {
    int password,i = 1233,choice ,grades,j;
    string username;
    
    cout << "------- Welcome to Apna School --------\n";
    cout << "              Login Portal\n";
    cout << "Enter your username: ";
    cin >> username;

    cout << "Enter password: ";
    cin >> password;

    if (password == i) {
	
	
        cout << "Login successful!\n";
        cout << "----------------------------\n";


    
 while( j<=3) {
 
            cout << "\n--- Student Dashboard ---\n";
            cout << "1. View Subjects\n";
            cout << "2. staff protal\n";
            cout << "3. View Grades\n";
            cout << "4. Logout\n";
            cout << "Enter your choice: ";
            cin >> choice;

            if (choice == 1) {
                cout << "1. Maths\n";
                cout << "2. AICT\n";
                cout << "3. Applied Physics\n";
                cout << "4. English\n";
                cout << "5. Programming Fundamentals\n";
                cout << "6. Islamiat\n";
            }
            
            if (choice == 2){
            	cout<<"---staff portal---";
              cout << "1.Take attendance\n";
              cout<<"2.salary\n";
			 cout<<"3.duties\n";
			cout<<"4.Data center\n";
			cout<<"[staff portal will be funtional soon !]";
		}

            if (choice == 3) {
                cout << "Enter your grade: ";
                cin >> grades;

                if (grades >= 90)
                    cout << "Grade: A+\n";
                else if (grades >= 80)
                    cout << "Grade: B\n";
                else if (grades >= 70)
                    cout << "Grade: C\n";
                else
                    cout << "Grade: F\n";
                 }

            if (choice == 4){
                cout << "Logged out.\n";
            }
    
       j++;
}
	}else {
        cout << "Wrong password\n";}
return 0;}

