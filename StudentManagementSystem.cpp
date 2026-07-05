#include<iostream>
#include<string>
using namespace std;
class Student
{
private:
	string name;
protected:
	int rollnumber;
public:
	Student()
	{
		name = "";
		rollnumber = 0;
	}
	void set()
	{
		cout << "Enter student Name: " << endl;
		cin >> name;
	}
	void get()
	{
		cout << "Entered student Name is: " << name << endl;
	}
	void set1()
	{
		cout << "Enter Student Roll Number: " << endl;
		cin >> rollnumber;
	}
	void get1()
	{
		cout << "Entered Student Roll Number is : " << rollnumber << endl;
	}
	friend class Admin;
};
class AcademicDetails :public Student
{
protected:
	string grades[8];
	float attendance;
public:
	AcademicDetails()
	{
		attendance = 0.0;
		for (int k = 0; k < 8; k++)
		{
			grades[k] = "";
		}
	}
	void set2()
	{
		string TheorySubs[5] = { "EDC","ENA","CVT","OOP","CS" };
		cout << "Enter Grades of Theory Subjects: " << endl;
		for (int k = 0; k < 5; k++)
		{
			cout << TheorySubs[k] << ": ";
			cin >> grades[k];
		}
		string LabSubs[5] = { "EDC Lab","ENA Lab","OOP Lab" };
		cout << "Enter Grades of Lab Subjects: " << endl;
		for (int l = 0; l < 3; l++)
		{
			cout << LabSubs[l] << ": ";
			cin >> grades[l + 5];
		}
		cout << "Enter Attandance persentage: " << endl;
		cin >> attendance;
	}
	void get2()
	{
		string TheorySubs[5] = { "EDC","ENA","CVT","OOP","CS" };
		cout << "Enter Grades of Theory Subjects: " << endl;
		for (int k = 0; k < 5; k++)
		{
			cout << TheorySubs[k] << ": " << grades[k] << endl;
		}
		string LabSubs[5] = { "EDC Lab","ENA Lab","OOP Lab" };
		cout << "Enter Grades of Lab Subjects: " << endl;
		for (int l = 0; l < 3; l++)
		{
			cout << LabSubs[l] << ": " << grades[l + 5] << endl;
		}
		cout << "Entered Attandance persentage is %" << attendance << endl;
	}
};
class ExtraCurricular :public AcademicDetails
{
public:
	string activities[10];
	int n;
	ExtraCurricular()
	{
		for (int k = 0; k < 10; k++)
		{
			activities[k] = "";
		}
		n = 0;
	}
	void set3()
	{
		cout << "Enter Number Of Activities: " << endl;
		cin >> n;
		for (int k = 0; k < n; k++)
		{
			cout << "Activity Number " << k + 1 << " is ";
			cin >> activities[k];
		}
		cout << endl;
	}
	void get3()
	{
		cout << "Entered Activities are : " << n <<endl;
		for (int k = 0; k < n; k++)
		{
			cout << "Activity Number " << k + 1 << " is "<< activities[k]<<endl;
		}
	}
};
class DisciplinaryRecord :public Student
{
protected:
	int warnings;
public:
	string violations[10];
	int n;
	DisciplinaryRecord()
	{
		warnings = 0;
		for (int k = 0; k < 10; k++)
		{
			violations[k] = "";
		}
		n = 0;
	}
	void set4()
	{
		cout << "Enter Number of Warnings : " << endl;
		cin >> warnings;
	}
	void get4()
	{
		cout << "Entered Warnings are : " <<warnings <<endl;
	}
	void set5()
	{
		cout << "Enter Number of Violations : "  << endl;
		cin >> n;
		for (int k = 0; k < n; k++)
		{
			cout<<"Violations NO. "<<k+1<<" is: ";
			cin >> violations[k];
		}
		cout<<endl;
	}
	void get5()
	{
		cout << "Entered Violations are : " << n <<endl;
		for (int k = 0; k < n; k++)
		{
			cout << "Violations NO. " << k + 1 << " is: " << violations[k]<<endl;
		}
	}
};
class LibraryAccount
{
protected:
	int booksissued;
	float fineAmount;
public:
	LibraryAccount()
	{
		booksissued = 0;
		fineAmount = 0.0;
	}
	void set6()
	{
		cout << "Enter Numbers of Book Issued : " << endl;
		cin >> booksissued;
		cout << "Enter Fine Amount : " << endl;
		cin >> fineAmount;
	}
	void get6()
	{
		cout << "Entered Book Issued are : " << booksissued << endl;
		cout << "Entered Fine Amount is $: " << fineAmount << endl;
	}
};
class SportsParticipation :public ExtraCurricular
{
protected:
	string achievement[10];
public:
	string sportsPlayed[10];
	int h, q;
	SportsParticipation()
	{
		for (int k = 0; k < 10; k++)
		{
			achievement[k] = "";
		}
		for (int k = 0; k < 10; k++)
		{
			sportsPlayed[k] = "";
		}
		h = q = 0;
	}
	void set7()
	{
		cout << "Enter Number of Achievements : " << endl;
		cin >> h;
		for (int a = 0; a < h; a++)
		{
			cout << "The Achievement Number " << a + 1 << " is : ";
			cin >> achievement[a];
		}
		cout << endl;
	}
	void get7()
	{
		cout << "Entered Achievements are : " << h << endl;
		for (int a = 0; a < h; a++)
		{
			cout << "The Achievement Number " << a + 1 << " is : " << achievement[a] << endl;
		}
	}
	void set8()
	{
		cout << "Enter Number of Sports Played : " << endl;
		cin >> q;
		for (int a = 0; a < q; a++)
		{
			cout << "The Sport Number " << a + 1 << " is : ";
			cin >> sportsPlayed[q];
		}
		cout << endl;
	}
	void get8()
	{
		cout << "Entered Sports Played are: " << q << endl;
		for (int a = 0; a < q; a++)
		{
			cout << "The Sport Played Number " << a + 1 << ": " << sportsPlayed[q] << endl;
		}
	}
};
class Admin // friend to student
{
private:
	int accesslevel;
public:
	Admin()
	{
		accesslevel = 0;
	}
	void set9()
	{
		cout << "Enter Access Level : " << endl;
		cin >> accesslevel;
	}
	void get9()
	{
		cout << "Entered Access Level are: " << accesslevel << endl;
	}
	void adminstudent(Student& s, string NewName)
	{
		cout << "Enter New Name of Student : " << endl;
		cin >> NewName;
		s.name = NewName;
		cout << "Student Name has been updated to : " << s.name << endl;
	}
	void get10(Student& s)
	{
		cout << "Updated Student name Is : " << s.name<<endl;
	}
};
void Menu()
{
	cout << ": -----Welcome To SMS----- : " << endl;
	cout << "Press 1 for Enter Student Details : " << endl;
	cout << "Press 2 for Enter Academic Details : " << endl;
	cout << "Press 3 for Enter Extra Curricular Activities : " << endl;
	cout << "Press 4 for Enter Disciplinary Record : " << endl;
	cout << "Press 5 for Enter Library Acount Details : " << endl;
	cout << "Press 6 for Enter Sports Details : " << endl;
	cout << "Press 7 for Enter Admin Access : " << endl;
	cout << "Press 8 for Rename Student (Admin) : " << endl;
	cout << "Press 9 for View Student All Record : " << endl;
	cout << "Press 10 for Exit : " << endl;
}
int main()
{
	Student a;
	AcademicDetails b;
	ExtraCurricular c;
	DisciplinaryRecord d;
	LibraryAccount e;
	SportsParticipation f;
	Admin g;
	string NeNam;
	int choice;
	do {
		Menu();
		cout << "Enter Your Choice : " << endl;
		cin >> choice;
		switch(choice)
		{
		case 1:
			a.set();
			a.set1();
			break;
		case 2:
			b.set();
			b.set1();
			b.set2();
			break;
		case 3:
			c.set();
			c.set1();
			c.set2();
			c.set3();
			break;
		case 4:
			d.set();
			d.set1();
			d.set4();
			d.set5();
			break;
		case 5:
			e.set6();
			break;
		case 6:
			f.set();
			f.set1();
			f.set2();
			f.set3();
			f.set7();
			f.set8();
			break;
		case 7:
			g.set9();
			break;
		case 8:
			g.adminstudent(a, NeNam);
			break;
		case 9:
			g.get10(a);
			a.get1();
			b.get2();
			c.get3();
			d.get4();
			d.get5();
			e.get6();
			f.get7();
			f.get8();
			g.get9();
			break;
		case 10:
			cout << "Exiting" << endl;
			break;
		default:
			break;
		}
	} while (choice != 10);
	return 0;
}
