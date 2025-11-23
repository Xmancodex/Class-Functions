#include <iostream> //Includes the iostream library
#include <string> //Includes the string library 
#include <iomanip> 
#include <fstream>
using namespace std; 
//the main function
class Datetype{
    private:
        int year;
        int month;
        int day;
    public:
        void Initialize(int newMonth, int newDay, int newYear); //  functions prototype 
            int GetYear() const;
            int GetMonth() const;
            int GetDay() const;
};
// :: - scope operator 
void Datetype::Initialize(int newMonth, int newDay, int newYear) {
    year = newYear;
    month = newMonth;
    day = newDay;
}
int Datetype::GetYear() const  {
    return year;
}
int Datetype::GetMonth() const {
    return month;
}
int Datetype::GetDay() const {
    return day;
} 
int main() {
    Datetype today, anotherday;
    today.Initialize(1, 24, 2025); 
    anotherday.Initialize(1, 30, 2026);
    cout << "Today is " << today.GetMonth() << " / " << today.GetDay() << " / " << today.GetYear() << endl; 
    cout << "Another day is " << anotherday.GetMonth() << " / " << anotherday.GetDay() << " / " << anotherday.GetYear() << endl;
    system("pause");  //Prevents the console from closing on exit.  
    return 0;  //Returns whatever is defined by the function return type 
}

 //End of main
