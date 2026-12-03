//COMSC-210 | Lab 36 | Eric-Giulio Hedes
#include <iostream>
#include <fstream>
#include "IntBinaryTree.h"
using namespace std;

const int MAX_SIZE = 20000;

int main() 
{
    IntBinaryTree tree;
    ifstream codes("codes.txt");

    int j[MAX_SIZE], count = 0;

    for (int i = 0; i < MAX_SIZE; i++)
        tree.insertNode(i);
    tree.displayInOrder();

    return 0;
}