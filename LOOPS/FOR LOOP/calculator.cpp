 #include<iostream>
using namespace std ;
int main(){
    int choice;
     while(1){ 
    cout << "       \n " ;
    cout << " ---MAIN MENU--- \n" ;
    cout << "               \n" ;
    cout << " Press 1 , To use calculator\n " ;
    cout << " Press 2 , To use temperature converter\n ";
    cout << " Press 3 , To exit \n " ;
    cin >> choice ;
       
    switch (choice){
      case 1 :
       cout << " You selected calculator\n " ;
       {
           int a ;
           int b ;
    cout << "Enter a :" ;
    cin >> a;
    char ch  ;
    cout << " Select operator  :" ;
    cin >> ch;
    cout << "Enter b :" ;
    cin >> b;
    switch(ch){
        case '+' :
        cout << " Sum = " << a+b  << endl;
        break;
        case '-' :
        cout << " Diffrence = " << a-b  << endl;
        break;
        case '*' :
        cout << " Multiply = " << a*b  << endl;
        break;
        case '/' :
        if(b==0){
            cout << " Divide by 0 is not posible ";
        }
        else {
            cout << " Divide = " << a/b << endl;
        }
        break;
        default:
        cout << " Select a valid operator " ;
        break;
    }
    }
    break;
    case 2:
    cout << " You selected Temperature converter \n " ;
     {
        double celsius;

                cout << "\nYou selected temperature converter\n";
                cout << "Enter temperature in Celsius: ";
                cin >> celsius;

                double fahrenheit = (celsius * 9.0 / 5.0) + 32;

                cout << "Temperature in Fahrenheit = "
                     << fahrenheit << endl;
                break;
    }

    case 3 :
    cout << " Exiting program " ;            
     return 0;

    default :
    cout << " Select valid operations " ;
    break;
    }
    }  
    return 0;
}