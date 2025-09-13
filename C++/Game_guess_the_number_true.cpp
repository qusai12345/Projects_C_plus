#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
   int main(){         // لعبة تخمين الرقم الصحيح 

      srand(time(0));
      int input;

       do
       {
        int counter =0; // عدد مرات المحاولات
         int randomNumber =rand() % 100; // الرقم العشوائي بين 0 و 99

          cout << "  Number anticipate  " << endl; //توقع الرقم
              cin >> input;

              while (input != randomNumber)
              {
                if (input < randomNumber)
                {
                    cout << " Number greater " << endl ; // الرقم اكبر
                } else
                     cout << " Number Less " << endl; // الرقم اصغر

                counter++; // عدد مرات المحاولات
                cin >> input;          
              }
              cout << " Guessed the right number true  " << randomNumber << " from " << counter << " Attempts " << endl ;

              cout << " -1 the end other number start the game " << endl; //سالب واحد لانهاء اللعبة ورقم اخر للاكمال 

               cin >> input;

       } while (input != -1);
  return 0;
   }