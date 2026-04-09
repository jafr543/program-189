#include <iostream>
#include <ctime>
#include <iomanip>
#include <string>
#include <cctype>
#include <vector>

using namespace std;

string joinstring(vector<string>Vstring,string delme){
   string s1="";

   for (string &s:Vstring){
        s1 =s1+ s + delme;
   }
   return s1.substr(0,s1.length()-delme.length());
}

string joinstring(string arr[],short length,string delme){

   string s1="";

   for (short i=0;i<length;i++){
        s1 =s1+ arr[i] + delme;
   }
   return s1.substr(0,s1.length()-delme.length());
}

int main(){

vector<string>Vstring = {"jafr","hussin","nhma","mhommed"};
string arr[]= {"jafr","hussin","nhma","mhommed"};

cout << "\nVector words after join: \n";
cout << joinstring(Vstring,"_");
cout << "\n\nArray words after join: " << endl;
cout << joinstring(arr,4,",") << endl;
}
