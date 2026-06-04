#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main()
{
    ofstream outfile("output.txt");
    if(outfile.is_open())
    {
        outfile<<"Hello, this is a test file."<<endl;
        outfile<<"This file is created using C++."<<endl;
        outfile<<"File handling is important for data storage."<<endl;
        outfile.close();
        cout<<"Data written to output.txt successfully."<<endl;
    }
    else
    {
        cout<<"Unable to open the file."<<endl;
    }
    ifstream infile("output.txt");
    if(infile.is_open())
    {
        string line;
        cout<<"Contents of output.txt:"<<endl;
        while(getline(infile,line))
        {
            cout<<line<<endl;
        }
        infile.close();
    }
    else
    {
        cout<<"Unable to open the file."<<endl;
    }
    return 0;
    
}