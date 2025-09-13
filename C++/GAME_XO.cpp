#include <iostream>
using namespace std;

void draw();
void replace(int , char);
bool check1(int);
bool check2(int);
void initall();



char c1 , c2 ,c3 ,c4, c5 , c6 ,c7 ,c8 , c9 ;

char currentPlayer = 'X'; //الاعب الحالي



int main(){

initall();
draw();

int input;
int counter = 0;
                
                

  while (true)
  {

                cout << "Role " << currentPlayer  << endl;
                  cout << "Enter the number from 1 to me 9" << endl;
                     cin >> input;
      

            while (!check1(input))
            {
                cout <<"The number you entered is either invalid or reserved "  << endl;
                cout << "Enter the number other " << endl;
                cin >> input;
            }
  
                          if (counter % 2 != 0)
                            {
                                replace(input , currentPlayer );
                                currentPlayer ='X';

                            }else if(counter % 2 == 0){

                                replace(input , currentPlayer);
                                currentPlayer ='O';
  
                            }

        counter++;

        draw();

                      string inputText;

                            if(!check2(input))
                            {
                                cout << "Do you want to replay the game or going out ? " << endl;
                                cout << "If you want to restart the game Enter (Yes) , but if you want to exit Enter (No) . " << endl;
                                    cin >> inputText;
                                
                                if (inputText == "Yes")
                                {
                                    return main();
                                }if (inputText == "yes")
                                {
                                    return main();
                                }if (inputText == "No")
                                {
                                    cout << "GOOD LUCK "<<endl;
                                    return 0;
                                }if (inputText == "no")
                                {
                                    cout << "GOOD LUCK "<<endl;
                                    return 0;

                                } else {
                                    return 0;
                                }
                                
                            }
        
    }

}

void initall(){
     c1 ='1';
     c2 ='2';
     c3 ='3';
     c4 ='4';
     c5 ='5';
     c6 ='6';
     c7 ='7';
     c8 ='8';
     c9 ='9';
}


void draw(){ /* // رسم اللوحة */
    cout <<"\t-------------------------------------"<<endl;
    cout << "\t    " << c1 << "\t|\t"<< c2 << "\t|\t" << c3 <<endl;
    cout <<"\t-------------------------------------"<<endl;
    cout << "\t    " << c4 << "\t|\t"<< c5 << "\t|\t" << c6 <<endl;
    cout <<"\t-------------------------------------"<<endl;
    cout << "\t    " << c7 << "\t|\t"<< c8 << "\t|\t" << c9 <<endl;
    cout <<"\t-------------------------------------"<<endl;
}


void replace(int i , char c){ /*/(X or O)تقوم باستبدال الرقم الدخل باما */
    
 switch (i)
 {
 case 1: c1 =c;
    break;
case 2: c2 =c;
    break;
case 3: c3 =c;
    break;
case 4: c4 =c;
    break;
case 5: c5 =c;
    break;
case 6: c6 =c;
    break;
case 7: c7 =c;
    break;
case 8: c8 =c;
    break;
case 9: c9 =c;
    break;
 } 

}

/*
// تقوم هذه الدالة بارجاع
 // true :  صحيح  input ان كان المدخل
 //false: ان كان الدخل خطأ
*/

bool check1(int input)
{                      
                                   
  if(input < 1 ){
    return false;
  }if (input > 9)
  {
    return false;
  } 
                         switch (input)
                            {
                            case 1: 
                                   if (c1 == '1')
                                     return true;
                                break;
                            case 2:  
                                    if (c2 == '2')
                                     return true;
                                break;
                            case 3: 
                                  if (c3 == '3')
                                     return true;
                                break;
                            case 4: 
                                  if (c4 == '4')
                                     return true;
                                break;
                            case 5: 
                                if (c5 == '5')
                                     return true;
                                break;
                            case 6:
                                 if (c6 == '6')
                                     return true;
                                break;
                            case 7: 
                                if (c7 == '7')
                                     return true;
                                break;
                            case 8:
                                  if (c8 == '8')
                                     return true;
                                break;
                            case 9:
                                  if (c9 == '9')
                                     return true;
                                break;
                            }   

                             
                             



            return false;

}


bool check2(int input ){

                                   /*     X    */ 

                    if (c1 == 'X' && c2 == 'X' && c3 == 'X')
                             {
                                cout << "The Winner is ==> (X) " << endl;
                
                                      return false;
                             }if (c4 == 'X' && c5 == 'X' && c6 == 'X')
                             {
                                cout << "The Winner is ==> (X) " << endl;
                
                                      return false;
                             }if (c7 == 'X' && c8 == 'X' && c9 == 'X')
                             {
                                cout << "The Winner is ==> (X) " << endl;
                
                                      return false;
                             }if (c1 == 'X' && c4 == 'X' && c7 == 'X')
                             {
                                cout << "The Winner is ==> (X) " << endl;
                
                                      return false;
                             }if (c2 == 'X' && c5 == 'X' && c8 == 'X')
                             {
                                cout << "The Winner is ==> (X) " << endl;
                
                                      return false;
                             }if (c3 == 'X' && c6 == 'X' && c9 == 'X')
                             {
                                cout << "The Winner is ==> (X) " << endl;
                
                                      return false;
                             }if (c1 == 'X' && c5 == 'X' && c9 == 'X')
                             {
                                cout << "The Winner is ==> (X) " << endl;
                
                                      return false;
                             }if (c3 == 'X' && c5 == 'X' && c7 == 'X')
                             {
                                cout << "The Winner is ==> (X) " << endl;
                
                                      return false;
                             }
                             


                                      /*    O     */
                             
                     if (c1 == 'O' && c2 == 'O' && c3 == 'O')
                             {
                                cout << "The Winner is ==> (O) " << endl;
                
                                      return false;
                             }if (c4 == 'O' && c5 == 'O' && c6 == 'O')
                             {
                                cout << "The Winner is ==> (O) " << endl;
                
                                      return false;
                             }if (c7 == 'O' && c8 == 'O' && c9 == 'O')
                             {
                                cout << "The Winner is ==> (O) " << endl;
                
                                      return false;
                             }if (c1 == 'O' && c4 == 'O' && c7 == 'O')
                             {
                                cout << "The Winner is ==> (O) " << endl;
                
                                      return false;
                             } if (c2 == 'O' && c5 == 'O' && c8 == 'O')
                             {
                                cout << "The Winner is ==> (O) " << endl;
                
                                      return false;
                             }if (c3 == 'O' && c6 == 'O' && c9 == 'O')
                             {
                                cout << "The Winner is ==> (O) " << endl;
                
                                      return false;
                             }if (c1 == 'O' && c5 == 'O' && c9 == 'O')
                             {
                                cout << "The Winner is ==> (O) " << endl;
                
                                      return false;
                             }if (c3 == 'O' && c5 == 'O' && c7 == 'O')
                             {
                                cout << "The Winner is ==> (O) " << endl;
                
                                      return false;
                             } 
                             
                             
                             
                             else{
                                    
                       if (c1 != '1' && c2 != '2' && c3 != '3' && c4 != '4' && c5 != '5' && c6 != '6' && c7 != '7' && c8 != '8' && c9 != '9')
                        {
                          cout << "DRAW " << endl;

                           return false;
                                    }
                                    


                             }

                             
          
          return true;

}


    

