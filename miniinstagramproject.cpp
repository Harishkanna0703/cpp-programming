#include<iostream>
#include<string>
#include<limits>
#include<sstream>
#include<cstdio>
using namespace std;

void clearscreen()
{
    system("cls");
}

void showAuthMenu()
{
    cout << "\n=== Welcome to Mini Instagram ===" << endl;
    cout << "1.Signup" << endl;
    cout << "2.Login" << endl;
    cout << "3.Exit" << endl;
    cout << "4.Enter your choice : ";
}
void showMenu()
{
    cout << "\n === MINI INSTAGRAM(Friends Manager) ===" << endl;
    cout << "1.Add Friend (Name + Age)" << endl;
    cout << "2.View All Friends" << endl;
    cout << "3.Search Friend by name" << endl;
    cout << "4.Update Friend's Age" << endl;
    cout << "5.Delete Friend" << endl;
    cout << "6.Logout" << endl;
}

// Safe input - no infinite loop
int getchoice()
{
    string input;
    int choice;
    getline(cin,input);
    stringstream ss(input);
    if(ss >> choice) return choice;
    else return -1;
}

int main()
{
    //2D Array for users : [100 users][0 = username, 1 = Password]
    string users[100][2];
    int usercount = 0;
    int currentuser = -1;

    //2D Array for friend : [100 friends][0 = name, 1 = age]
    string friends[100][2];
    int friendcount = 0;

    //Pointer to start of friends array
    string* ptr = &friends[0][0];

    int choice;
    string username, password;
    
    while(true)
    {
        //STEP 1 : Auth Menu First
        if(currentuser == -1)
        {
            showAuthMenu();
            choice = getchoice();

            if(choice == -1)
            {
                cout << "Invalid input! Please enter 1, 2 or 3 only." << endl;
                continue;
            }

            if(choice == 1) // Signup
            {
                cout << "Enter user name : ";
                cin >> username;
                cout << "Enter your Password : ";
                cin >> password;
                cin.ignore();

                bool exists = false;
                for(int i = 0;i < usercount; i++)
                {
                    if(users[i][0] == username) exists = true;
                }
                if(exists) cout << "Username Already taken!" << endl;
                else{
                    users[usercount][0] = username;
                    users[usercount][1] = password;
                    usercount++;
                    cout << "Signup Successfull! Now please login" << endl;
                }
            }
            else if(choice == 2)
            {
                cout << "Enter username : ";
                cin >> username;
                cout << "Enter password : ";
                cin >> password;
                cin.ignore();
                for(int i = 0;i < usercount;i++)
                {
                    if(users[i][0] == username && users[i][1] == password)
                    {
                        currentuser = i;
                        cout << "\nLogin successfull! Welcome, " << username << "!" << endl;
                        break;
                    }
                }
                if(currentuser == -1) cout << "Invalid username or password!" << endl;
            }else if(choice == 3) break;
            else cout << "Invalid choice!" << endl;
        //STEP 2. APP MENU AFTER LOGIN
        }else{
            showMenu();
            choice = getchoice();

            if(choice == -1)
            {
                cout << "Invalid input! please enter number only." << endl;
                continue;
            }
            switch(choice)
            {
                case 1:{//ADD FRIEND
                    cout << "Enter friend's name: ";
                    cin >> friends[friendcount][0];
                    cout << "Enter friend's age : ";
                    cin >> friends[friendcount][1];
                    cin.ignore();
                    friendcount++;
                    clearscreen();
                    cout << "Friend added successfully!" << endl;
                    break;
                }
                case 2:{// VIEW FRIENDS USING POINTER
                    clearscreen();
                    if(friendcount == 0) cout << "No friends added yet!" << endl;
                    else{
                        cout << "\nFriends List : " << endl;
                        //POINTER ARITHMETIC : Each friend has 2 fields
                        for(int i = 0;i < friendcount;i++)
                        {
                            cout << i + 1 << ". Name : " << *(ptr + i * 2) << ", Age : " << *(ptr + i * 2 + 1) << endl;
                        }
                    }
                    break;
                }
                case 3:{ // SEARCH USING POINTER
                    string searchname;
                    cout << "Enter your friend's name : ";
                    cin >> searchname;
                    cin.ignore();
                    bool found = false;
                    clearscreen();
                    for(int i = 0;i < friendcount;i++)
                    {
                        if(*(ptr + i *2) == searchname)
                        {
                            cout << "Friend found! Name : " << *(ptr +i * 2) << ", Age : " << *(ptr + i * 2 + 1) << endl;
                            found = true;
                            break;
                        }
                    }
                    if(!found) cout << "Friend not found!" << endl;
                    break;
                }
                case 4: { // UPDATE USING POINTER
                    string updatename;
                    cout << "Enter name to update : ";
                    cin >> updatename;
                    cin.ignore();
                    for(int i = 0;i < friendcount; i++)
                    {
                        if(*(ptr + i * 2) == updatename)
                        {
                            cout << "Enter new age : ";
                            cin >> *(ptr + i * 2 + 1);
                            cin.ignore();
                            clearscreen();
                            cout << "Age updated!" << endl;
                            break;
                        }
                    }
                    break;
                }
                case 5: { //DELETE
                    string deletename;
                    cout << "Enter a name to delete : ";
                    cin >> deletename;
                    cin.ignore();
                    for(int i = 0;i < friendcount; i++)
                    {
                        if(friends[i][0] == deletename)
                        {
                            for(int j = i; j < friendcount-1; j++)
                            {
                                friends[j][0] = friends[j + 1][0];
                                friends[j][1] = friends[j + 1][1];
                            }
                            friendcount--;
                            clearscreen();
                            cout << "Friend deleted!" << endl;
                            break;
                        }
                    }
                    break;
                }
                case 6: {
                    clearscreen();
                    cout << "Logged out. Bye " << users[currentuser][0] << "!" << endl;
                    currentuser = -1;
                    break;
                }
                default: cout << "Invalid Choice!" << endl;
            }
        }

    }
}
