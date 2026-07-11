#include <iostream>
#include <fstream>
using namespace std;


string getuser_symbol(){
    string symbol;
    cout << "enter the symbol:";
    getline(cin, symbol);
    return symbol;
}


int main() 
{
string filename = "main.txt";
  ifstream file;
    file.open(filename);
    if (file.is_open()){
        string line;
        while (getline(file, line)){
        if (line.find(getuser_symbol()) != string::npos){
            cout << line << endl;
        }
        else{
            cout << "Symbol not found in the file." << endl;}
        }
        file.close();
    }
}