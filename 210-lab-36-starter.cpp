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
        while (choice < 1 || choice > 5)
        {
            cout << "ERROR: Please enter between 1-5.\nChoice --> ";
            cin >> choice;
            cin.ignore(1000, 10);
        }

        //Start the choice list
        switch (choice)
        {
            case 1: //Add record
            {
                int randomInt = rand() % MAX_SIZE;
                string record = codeList[randomInt];
                tree.insertNode(record);
                cout << "Record " << record << " added." << endl;
                break;
            }
            case 2: //Search record
            {
                cout << "Which would you like to find?\nChoice --> ";
                getline(cin, str);
                //use searchNode() to find the record
                bool t = tree.searchNode(str);
                //Simplify coding with using a found string
                if (t) found = "found!";
                else found = "not found.";
                //Print the record message
                cout << "Record " << str << " " << found << endl;
                break;
            }
            case 3: //Delete record
            {
                cout << "Which would you like to remove?\nChoice --> ";
                getline(cin, str);
                //use searchNode() to find the record
                bool t = tree.searchNode(str);
                if (t)
                {
                    //Remove the record
                    tree.remove(str);
                    //Print the message
                    cout << "Record " << str << " removed." << endl;
                }
                else //If record is not found, don't print the message
                    cout << "Record " << str << " not found." << endl;
                break;
            }
            case 4: //Print Record List
            {
                //Ask the user how the program should print the list
                cout << "In what order do you want it printed?" << endl;
                cout << "[1] Inorder\n[2] Preorder\n[3] Postorder" << endl;
                cout << "Choice --> ";
                cin >> choice2;
                cin.ignore(1000, 10);

                //Do a validation loop
                while (choice2 < 1 || choice2 > 3)
                {
                    cout << "ERROR: Please select a number between 1-3\nChoice --> ";
                    cin >> choice2;
                    cin.ignore(1000, 10);
                }

                //Do another switch statement for printing types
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