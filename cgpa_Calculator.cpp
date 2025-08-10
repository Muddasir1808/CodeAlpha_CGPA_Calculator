#include<iostream>
#include <iomanip>
using namespace std; 

int main(){

    double points=0.0,totalPoints=0.0,totalCGPA=0.0,semesterGPA=0.0,previous_GPA=0;
    int noOfCourses,totalCreditHrs=0,previous_CreditHrs=0;
    char choice;

        cout<<"Are You Calculating Your First Semister GPA?? (Y/N): ";
        cin>>choice;
        if(choice=='Y' || choice=='y'){
            previous_GPA=0;
            previous_CreditHrs=0;
        }
        else if(choice=='N' || choice=='n'){
            cout<<"Enter Your Previous GPA: ";
            cin>>previous_GPA;
            cout<<"Enter Your Credit Hours In Prevoius Semister: ";
            cin>>previous_CreditHrs;
        }
        else{
            cout<<"Invalid Choice!!";
            return 0;
        }

        cout<<"Enter The Number of Courses: ";
        cin>>noOfCourses;

    string* grade = new string[noOfCourses];
    int* creditHrs = new int[noOfCourses];

        for (int i=0;i<noOfCourses;i++){

            cout<<endl<<"Enter The Grade in "<<i+1<<" Course: ";
            cin>>*(grade+i);
            cout<<"Enter The Credit Hours of this course: ";
            cin>>*(creditHrs+i);

        }
        cout<<endl;

         for (int i=0;i<noOfCourses;i++){
            points=0.0;
            if(*(grade+i)=="A+" || *(grade+i)=="A")
                points=*(creditHrs+i) * 4.00;
            else if(*(grade+i)=="A-")
                points=*(creditHrs+i) * 3.73;
            else if(*(grade+i)=="B+")
                points=*(creditHrs+i) * 3.33;
            else if(*(grade+i)=="B")
                points=*(creditHrs+i) * 3.00;
            else if(*(grade+i)=="B-")
                points=*(creditHrs+i) * 2.73;
            else if(*(grade+i)=="C+")
                points=*(creditHrs+i) * 2.33;
            else if(*(grade+i)=="C")
                points=*(creditHrs+i) * 2.00;
            else if(*(grade+i)=="C-")
                points=*(creditHrs+i) * 1.73;
            else if(*(grade+i)=="D+")
                points=*(creditHrs+i) * 1.33;
            else if(*(grade+i)=="D")
                points=*(creditHrs+i) * 1.00;
            else if(*(grade+i)=="F")
                points=*(creditHrs+i) * 0.00;
            else{
                cout<<"You have Entered an Incorrect Grade!!";
            }
            
            totalCreditHrs+=*(creditHrs+i);
            totalPoints+=points;
                
        }

        cout<<endl<<endl;

    for (int i=0;i<noOfCourses;i++){
        cout<<"course "<<i+1<<" "<<*(grade+i)<<" Credit Hour: "<<*(creditHrs+i)<<endl;
    }

    semesterGPA=totalPoints/totalCreditHrs;
    totalCGPA=(totalPoints+(previous_GPA*previous_CreditHrs))/(totalCreditHrs+previous_CreditHrs);

    cout << fixed << setprecision(2);
    cout<<"\nYour Semester GPA: "<<semesterGPA;
    cout<<"\nYour Final CGPA: "<<totalCGPA;

    cout<<endl<<endl;

delete[] grade;
delete[] creditHrs;

    return 0;
}
