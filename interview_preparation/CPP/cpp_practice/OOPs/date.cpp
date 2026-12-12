/*
(Q): Write a C++ program to implement a class called Date that has private member variables for day, month,
    and year.Include member functions to set and get these variables, as well as to validate if the date 
    is valid.
*/

#include <iostream>

class Date
{
    private :
        int day;
        int month;
        int year;
    public :
        void setDay(int day)
        {
            this->day = day;
        }   
        void setMonth(int month)
        {
            this->month = month;
        }
        void setYear(int year)
        {
            this->year = year;
        }
        int getDay(void)
        {
            return day;
        }
        int getMonth(void)
        {
            return month;
        }
        int getYear(void)
        {
            return year;
        }
        void validate_date(void)
        {
            if (year){
                if(month <= 12 && (month % 2 == 0))
                {
                    if(day <= 31 & day > 0){
                        printf("Given ( %d / %d / %d ) date is correct\n",day,month,year);
                    }else{
                        printf("Given date is incorrect!\n");
                    }
                }else
                {
                     if(day <= 31 && day > 0){
                        printf("Given ( %d / %d / %d ) date is correct\n",day,month,year); 
                     }else{
                        printf("Given date is incorrect!\n");
                    }                 
                }
                
            }
        }
};

int main(void)
{
    Date date;
    date.setDay(02);
    date.setMonth(04);
    date.setYear(2025);

    date.validate_date();

    printf("day : %d\n",date.getDay());
    printf("day : %d\n",date.getMonth());
    printf("day : %d\n",date.getYear());

    return 0;
}


