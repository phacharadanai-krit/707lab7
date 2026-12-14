#include <iostream>
#include <string>
using namespace std;

int main()
{
  cout << "Create a password: ";
  string p = "";
  int i = 0, x = 0;
  cin >> p;
  while (i < 9){
    if (p[i] == '7'){
      x += 1;
      if (x == 3 && p[i+1] != '7'){
        cout << "Good password.";
        return 0;
      }
    }
    else{
      x = 0;
    }
    i++;
  }
    cout << "Bad password.";
  return 0;
}