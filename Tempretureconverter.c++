#include<iostream>
#include <cstdlib> // Required for system() function
#ifdef _WIN32
#define CLEAR_SCREEN "cls" // Command for Windows
#else
#define CLEAR_SCREEN "clear" // Command for Linux and macOS
#endif
using namespace std;

void clearScreen() {
    system(CLEAR_SCREEN);
}

class TempConvert{
    public:
        double celsius, kelvin , fahrenheit;

        

        void celsiusTokelvin(double celsius){
            kelvin = celsius + 273.15;
            cout<<"Tempreture In Kelvin: "<<kelvin<<"K\n";
        }

        void celsiusTofahrenheit(double celsius){
            fahrenheit = celsius * (9/5.0) + 32;
            cout<<"Tempreture In Fahrenheit: "<<fahrenheit<<"F\n";
        }
        
        void kelvinTocelsuis(double kelvin){
            celsius = kelvin - 273.15;
            cout<<"Tempreture In Celsius: "<<celsius<<"C\n";
        }

        void fahrenheitTocelsius(double fahrenheit){
            //C=(F−32)×5/9
            celsius = (fahrenheit - 32) * (5/9.0);
            cout<<"Tempreture In Celsius: "<<celsius<<"C\n";
        }

        void kelvinTofahrenheit(double kelvin){
            //kelvin --> celsius
            //F=(K−273.15)×9/5+32
            fahrenheit = (kelvin - 273.15) * (9/5.0) + 32;
            cout<<"Tempreture In Fahrenheit: "<<fahrenheit<<"F\n";
        }
        void fahrenheitTokelvin(double fahrenheit){
            //K=(F−32)×5/9+273.15
            kelvin = (fahrenheit - 32) * (5/9.0) + 273.15;
            cout<<"Tempreture In Kelvin: "<<kelvin<<"K\n";

        }

};

void display(){
    clearScreen();
    cout<<"==============================\n";
    cout<<"===Tempreture Converter App===\n";
    cout<<"==============================\n";
    cout<<"\n";
    cout<<"[1] Celsius To Kelvin.\n";
    cout<<"[2] Celsius To Fahrenheit.\n";
    cout<<"[3] Kelvin To Celsius.\n";
    cout<<"[4] Fahrenheit To Celsius.\n";
    cout<<"[5] Fahrenheit To Kelvin.\n";
    cout<<"[6] Kelvin To Fahrenheit.\n";
    cout<<"[7] Exit The Program.\n";
    cout<<"Enter You Choice: ";
}
int main() { 
    TempConvert ob1;
    double kelvin , celsius , fahrenheit;
    int choice;
    
    do{
        display();
        cin>>choice;
        switch(choice){
            case 1:
                clearScreen();
                cout<<"Enter The Celsius Tempreture: ";
                cin>>celsius;
                ob1.celsiusTokelvin(celsius);
                break;

            case 2:
                clearScreen();
                cout<<"Enter The Celsius Tempreture: ";
                cin>>celsius;
                ob1.celsiusTofahrenheit(celsius);
                break;

            case 3:
                clearScreen();
                cout<<"Enter The Kelvin Tempreture: ";
                cin>>kelvin;
                ob1.kelvinTocelsuis(kelvin);
                break;

            case 4:
                clearScreen();
                cout<<"Enter The Fahrenheit Tempreture: ";
                cin>>fahrenheit;
                ob1.fahrenheitTocelsius(fahrenheit);
                break;

            case 5:
                clearScreen();
                cout<<"Enter The Fahrenheit Tempreture: ";
                cin>>fahrenheit;
                ob1.fahrenheitTokelvin(fahrenheit);
                break;

            case 6:
                clearScreen();
                cout<<"Enter The Kelvin Tempreture: ";
                cin>>kelvin;
                ob1.kelvinTofahrenheit(kelvin);
                break;

            case 7:
                clearScreen();
                cout<<"Exiting The Program..";
                break;
            default:
                cout << "Invalid Choice!\nPlease Enter A Num Berween 1 To 7\n";
        }
            cout << "\nPress Enter To Continue";
            cin.ignore();
            cin.get();
    }while(choice != 7);
}