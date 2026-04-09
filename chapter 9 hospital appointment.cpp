/*John Thomas Mathison 
CSCI 2000
Feb 12, 2026
This program runs through a hospital appointment system
*/



#include <iostream>
using namespace std; 


int main()
{
   
	int type_checkup;  // 1=General, 2=Emergency, 3=Specalist
	int day; // 1= Monday 7= Sunday
	int hour;  // O-23
	char referral; 

	cout << "What kind of checkup is this? (1=General, 2=Emergency, 3=Specalist)" << endl; 
	cin >> type_checkup; 
	cout << "What day of the week is it? (1=Monday)" << endl; 
	cin >> day; 
	cout << "What hour is it? (0-23)" << endl; 
	cin >> hour; 


	if (hour >= 0 and hour <= 23)
	{

	}
	else
	{
		cout << "error, invalid hour" << endl; 
		return 0; 
	}
	if (type_checkup >= 1 and type_checkup <= 3)
	{

	}
	else
	{
		cout << "error, invalid type of checkup." << endl; 
		return 0; 
	}
	if (day >=1 and day <= 7)
	{

	}
	else
	{
		cout << "error, invalid day" << endl; 
		return 0; 
	}

	switch (type_checkup)
	{
	case 1:
		if (day == 6 || day == 7)
		{
			cout << "20$ surcharge" << endl; 
			cout << "Your total today is $100" << endl; 
		}
		else
		{
			cout << "Your total today is $80" << endl; 
		}
		
		if (hour < 17 and hour >= 9)
		{
			cout << "We can seat you now." << endl; 
			switch (day)
			{
			case 1:
				cout << "Monday" << endl; 
				break;
			case 2:
				cout << "Tuesday" << endl; 
				break; 
			case 3: 
				cout << "Wednesday" << endl; 
				break;
			case 4: 
				cout << "Thursday" << endl;
				break; 
			case 5: 
				cout << "Friday" << endl; 
				break;
			case 6: 
				cout << "Saturday" << endl; 
				break; 
			case 7: 
				cout << "Sunday" << endl; 
				break; 
			}

		}
		else if (hour < 9)
		{
			cout << "We can seat you at 9:00." << endl; 
		}
		
		else if (hour > 17)
		{
			cout << "We can seat you tomorrow at 9:00." << endl;
			switch (day)
			{
			case 7:
				cout << "Monday" << endl;
				break;
			case 1:
				cout << "Tuesday" << endl;
				break;
			case 2:
				cout << "Wednesday" << endl;
				break;
			case 3:
				cout << "Thursday" << endl;
				break;
			case 4:
				cout << "Friday" << endl;
				break;
			case 5:
				cout << "Saturday" << endl;
				break;
			case 6:
				cout << "Sunday" << endl;
				break;
			}
		}
		else 
		{
			cout << "error" << endl; 
		}

		break; 
	case 2: 
		if (hour >= 20 || hour < 6)
		{
			cout << "$50 surcharge\n";
			cout << "Your total today is $300\n";
		}
		else
		{
			cout << "Your total today is $250\n";
		}
		cout << "We can see you immediatly." << endl; 
		break; 

	case 3: 
		cout << "Do you have a referral? (Y/N)\n";
		cin >> referral; 
		if (referral == 'N')
		{
			cout << "$40 extra fee" << endl; 
			cout << "Your total today is $190.\n";

		}
		else if (referral == 'Y')
		{
			cout << "Your total today is $150." << endl; 
		}
		else
		{
			cout << "error" << endl; 
		}
		if (day == 6 || day == 7)
		{
			cout << "You can come back Monday at 10:00." << endl; 
		}
		else if (day >= 1 and day <= 5 )
		{
			if (hour >= 10 and hour < 16)
			{
				cout << "We can seat you today." << endl;
				switch (day)
				{
				case 1:
					cout << "Monday" << endl;
					break;
				case 2:
					cout << "Tuesday" << endl;
					break;
				case 3:
					cout << "Wednesday" << endl;
					break;
				case 4:
					cout << "Thursday" << endl;
					break;
				case 5:
					cout << "Friday" << endl;
					break;
				case 6:
					cout << "Saturday" << endl;
					break;
				case 7:
					cout << "Sunday" << endl;
					break;
				}
			}
			else if (hour < 10)
			{
				cout << "You can come back at 10:00" << endl; 
			}
			else
			{
				cout << "We have closed for today, come back tomorrow." << endl; 
			}
		}
		else 
		{
			{
				cout << "error" << endl; 
			} }
		break;

	}


	return 0; 

}

