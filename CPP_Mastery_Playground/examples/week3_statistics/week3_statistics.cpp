// week3_statistics.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include"statistics.h"
#include <vector>
#include <list>
#include <string>

int main()
{
    std::cout << "Hello World!\n";

    std::vector<int> v = { 31,22,43,54,15,26 };
    Statistics<std::vector<int>> stat_v(v);

    std::cout << stat_v.mean() << std::endl;
    std::cout << stat_v.median() << std::endl;

    /*std::vector<std::string> l = { "sds","sd"};
    Statistics<std::vector<std::string>> stat_i(l);*/

    std::list<double> l = { 31,22,13,14,25,36 };
    Statistics<std::list<double>> stat_i(l);

    std::cout << stat_i.mean() << std::endl;
    std::cout << stat_i.median() << std::endl;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
