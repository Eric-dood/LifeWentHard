//COMSC-210 | Lab 36 | Eric-Giulio Hedes
#include <iostream>
#include <iomanip>
#include <fstream>
#include "IntBinaryTree.h"
using namespace std;

const int MAX_SIZE = 20000;

int main() 
{
    IntBinaryTree tree = IntBinaryTree();
    ifstream codes("codes.txt");

    //Random Seed Generator
    srand(time(0));

    string codeList[MAX_SIZE];
    int j = 0;

    if (!codes.good())
    {
        cout << "ERROR: codes.txt doesn't exist!" << endl;
        return 1;
    }
    else //Otherwise read data and add up the variables inside the array itself
        while (codes >> codeList[j++]);
    
    //Print the menu
    int choice = 0, choice2 = 0;
    string str, found;

    cout << "Welcome to the Records BST printer! Select any option below:" << endl << endl;
    while (choice != 5)
    {
        cout << "[1] Add Record\n[2] Search Record\n[3] Remove Record" << endl;
        cout << "[4] Print BST List\n[5] Exit" << endl;
        cout << "Choice --> ";
        cin >> choice;
        cin.ignore(1000, 10);

        switch (choice)
        {
            case 1:
                tree.insertNode(codeList[rand() % MAX_SIZE]);
                break;
            case 2:
                cout << "Which would you like to find?\nChoice --> ";
                getline(cin, str);
                bool t;
                t = tree.searchNode(str);
                if (t) found = "found!";
                else found = "not found.";
                cout << "Record " << str << " " << found << endl;
                break;
            case 3:
                cout << "Which would you like to find?\nChoice --> ";
                getline(cin, str);
                tree.remove(str);
                break;
            case 4:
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

    cout << "Thank you for checking my program! :)" << endl;

    return 0;
}