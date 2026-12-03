//COMSC-210 | Lab 36 | Eric-Giulio Hedes
#include <iostream>
#include <iomanip>
#include <fstream>
#include "IntBinaryTree.h"
using namespace std;

const int MAX_SIZE = 20000;

int main() 
{
    IntBinaryTree tree;
    ifstream codes("codes.txt");

    string codeList[MAX_SIZE];
    int j = 0, choice = 0;

    if (!codes.good())
    {
        cout << "ERROR: codes.txt doesn't exist!" << endl;
        return 1;
    }
    else //Otherwise read data and add up the variables inside the array itself
        while (codes >> codeList[j++]);
    
    //Print the menu
    cout << "Welcome to the Records BST printer! Select any option below:" << endl << endl;
    while (choice != 5)
    {
        cout << "[1] Add\n[2] Search\n[3] Remove" << endl;
        cout << "[4] Print\n[5] Exit" << endl;
        cin >> choice;
        cin.ignore(1000, 10);

        switch (choice)
        {
            case 1:
            case 2:
            case 3:
            case 4: break;
        }
    }

    tree.displayInOrder();

    return 0;
}