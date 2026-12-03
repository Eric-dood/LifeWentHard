//COMSC-210 | Lab 36 | Eric-Giulio Hedes
#include <iostream>
#include <iomanip>
#include <fstream>
#include "IntBinaryTree.h"
using namespace std;

//Global constant for the maximum file size
const int MAX_SIZE = 20000;

//Start of main()
int main() 
{
    //Define the record binary tree
    IntBinaryTree tree = IntBinaryTree();
    //Open "codes.txt" by using ifstream
    ifstream codes("codes.txt");

    //Random Seed Generator
    srand(time(0));

    //Use an array to put all of the records there for easier management
    string codeList[MAX_SIZE];
    int j = 0;

    //If the codes file isn't found, print an error message and exit the program
    if (!codes.good())
    {
        cout << "ERROR: codes.txt doesn't exist!" << endl;
        return 1;
    }
    else //Otherwise read data and add up the variables inside the array itself
        while (codes >> codeList[j++]);
    
    //Print the menu
    int choice = 1, choice2 = 0;
    string str, found;

    //Print a welcoming message
    cout << "Welcome to the Records BST printer! Select any option below:" << endl << endl;
    //Use a while loop to go through the list, exit if the choice integer is 5
    while (choice != 5)
    {
        cout << "[1] Add Record\n[2] Search Record\n[3] Remove Record" << endl;
        cout << "[4] Print BST List\n[5] Exit" << endl;
        cout << "Choice --> ";
        cin >> choice;
        cin.ignore(1000, 10);

        //Have a validation check if responses are out of bounds
        if (choice < 1 && choice > 5)
        {
            cout << "ERROR: Please enter between 1-5.\nChoice --> ";
            cin >> choice;
            cin.ignore(1000, 10);
        }

        //Start the choice list
        switch (choice)
        {
            case 1:
            {
                int randomInt = rand() % MAX_SIZE;
                string record = codeList[randomInt];
                tree.insertNode(record);
                cout << "Record " << record << " added." << endl;
                break;
            }
            case 2:
            {
                cout << "Which would you like to find?\nChoice --> ";
                getline(cin, str);
                bool t;
                t = tree.searchNode(str);
                if (t) found = "found!";
                else found = "not found.";
                cout << "Record " << str << " " << found << endl;
                break;
            }
            case 3:
            {
                cout << "Which would you like to find?\nChoice --> ";
                getline(cin, str);
                tree.remove(str);
                break;
            }
            case 4: //Print Record List
            {
                cout << "In what order do you want it printed?" << endl;
                cout << "[1] Inorder\n[2] Preorder\n[3] Postorder" << endl;
                cout << "Choice --> ";
                cin >> choice2;
                cin.ignore(1000, 10);

                switch (choice2)
                {
                    case 1: tree.displayInOrder(); break;
                    case 2: tree.displayPreOrder(); break;
                    case 3: tree.displayPostOrder(); break;
                }
                break;
            }
        }
    }

    //Print a thank you message
    cout << "Thank you for checking my program! :)" << endl;

    return 0;
}