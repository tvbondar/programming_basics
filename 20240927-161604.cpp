#include <iostream> 
using namespace std; 
 
int main() 
{ 
     cout << " Valuator simulation " << endl; 
     char a;  
     int b;  
     int c = 0; 
     cout << " Current value=" << c << endl; 
     cout << "Enter the character and number to evaluate (>, <, =, !, e) " << endl; 
     cin >> a; 
     cin >> b; 
     do{ 
          if (a == '>') { 
            if (c > b) { 
             cout << "True, current value= " << c << endl; 
             cin >> a; 
             cin >> b; 
            } 
            else if (c < b or c == b) { 
             c = b; 
             cout << "False, current value= " << c << endl; 
             cin >> a; 
             cin >> b; 
            } 
          } 
          if (a == '<') { 
             if (c < b) { 
                cout << "True, current value= " << c << endl; 
                cin >> a; 
                cin >> b; 
             } 
             else if (c > b or c == b) { 
                c = b; 
                cout << "False, current value= " << c << endl; 
                cin >> a; 
                cin >> b; 
             }
          }     
          if (a == '=') { 
              if (c == b) { 
               cout << "True, current value= " << c << endl; 
               cin >> a; 
               cin >> b; 
              } 
              else if (c < b or c > b) { 
                c = b; 
                cout << "False, current value= " << c << endl; 
                cin >> a; 
                cin >> b; 
              } 
          } 
          if (a == '!') { 
               if (c != b) { 
                cout << "True, current value= " << c << endl; 
                cin >> a; 
                cin >> b; 
               } 
               else if ( c == b) { 
                c = b; 
                cout << "False, current value= " << c << endl; 
                cin >> a; 
                cin >> b; 
               } 
          } 
  
     }while (a!='e');
     return 0;
}