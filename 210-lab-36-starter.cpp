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

    string j = 0;

    while (codes >> j)
        tree.insertNode(j);
    tree.displayInOrder();

    return 0;
}