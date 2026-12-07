#include <iostream>
#include <iostream>
#include <chrono>
#include <thread>
#include <iomanip>
#include <ctime>

using namespace std;




void LiveClock()
{
	
	while (true) {
        
        auto now = std::chrono::system_clock::now();
        std::time_t currentTime = std::chrono::system_clock::to_time_t(now);

        
        std::tm* localTime = std::localtime(&currentTime);

        
        std::cout << "\rCurrent Time: " 
                  << std::put_time(localTime, "%H:%M:%S") 
                  << std::flush;

        
        std::this_thread::sleep_for(std::chrono::seconds(1));
    }
}

void Alarm(){
	 int hour, minute, second;

    cout << "\n========== SET ALARM ==========\n";

    cout << "Enter hour (0-23): ";
    cin >> hour;

    cout << "Enter minute (0-59): ";
    cin >> minute;

    cout << "Enter second (0-59): ";
    cin >> second;

    
    if (hour < 0 || hour > 23 ||
        minute < 0 || minute > 59 ||
        second < 0 || second > 59)
    {
        cout << "Invalid alarm time!\n";
        return;
    }

   
    time_t currentTime = time(0);

    
    tm alarmTime = *localtime(&currentTime);

   
    alarmTime.tm_hour = hour;
    alarmTime.tm_min = minute;
    alarmTime.tm_sec = second;

    
    time_t targetTime = mktime(&alarmTime);

    
    if (targetTime <= currentTime)
    {
        targetTime += 24 * 60 * 60;
    }

    cout << "\nAlarm successfully set!\n";
    cout << "Waiting for alarm...\n";


    while (time(0) < targetTime)
    {
        this_thread::sleep_for(chrono::seconds(1));
    }

    
    cout << "\n\n";

    for (int i = 0; i < 10; i++)
    {
        cout << "\033[5;31m";
        cout << "******** ALARM RINGING! ********";
        cout << "\033[0m";

        cout << '\a' << endl;

        this_thread::sleep_for(chrono::milliseconds(500));
    }

    cout << "\nAlarm finished!\n";
	}
void Stopwatch(){
	#include <iostream>
#include <chrono>
#include <thread>
using namespace std;

void Stopwatch()
{
    int choice;
    int elapsedSeconds = 0;
    bool running = false;

    while (true)
    {
        cout << "\n========== STOPWATCH ==========\n";
        cout << "1. Start Stopwatch\n";
        cout << "2. Stop Stopwatch\n";
        cout << "3. Resume Stopwatch\n";
        cout << "4. Reset Stopwatch\n";
        cout << "5. Back to Main Menu\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1 || choice == 3)
        {
            if (!running)
            {
                running = true;
                cout << "\nStopwatch started!\n";

                while (running)
                {
                    int hours = elapsedSeconds / 3600;
                    int minutes = (elapsedSeconds % 3600) / 60;
                    int seconds = elapsedSeconds % 60;

                    cout << "\rTime: "
                         << hours << ":"
                         << minutes << ":"
                         << seconds << "   " << flush;

                    this_thread::sleep_for(chrono::seconds(1));
                    elapsedSeconds++;
                }
            }
            else
            {
                cout << "\nStopwatch is already running!\n";
            }
        }
        else if (choice == 2)
        {
            if (running)
            {
                running = false;
                cout << "\nStopwatch stopped!\n";
            }
            else
            {
                cout << "\nStopwatch is not running!\n";
            }
        }
        else if (choice == 4)
        {
            running = false;
            elapsedSeconds = 0;
            cout << "\nStopwatch reset to zero!\n";
        }
        else if (choice == 5)
        {
            running = false;
            cout << "\nReturning to Main Menu...\n";
            return;
        }
        else
        {
            cout << "\nInvalid choice! Try again.\n";
        }
    }
}
	}
void Timer()
{
    int hours = 0, minutes = 0, seconds = 0;
    int totalSeconds = 0;
    int choice;
    bool running = false;

    while (true)
    {
        cout << "\n========== TIMER ==========\n";
        cout << "1. Set Timer\n";
        cout << "2. Start Timer\n";
        cout << "3. Pause Timer\n";
        cout << "4. Resume Timer\n";
        cout << "5. Reset Timer\n";
        cout << "6. Back to Main Menu\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            if (running)
            {
                cout << "\nPause the timer before setting a new time!\n";
                continue;
            }

            cout << "\nEnter hours: ";
            cin >> hours;

            cout << "Enter minutes: ";
            cin >> minutes;

            cout << "Enter seconds: ";
            cin >> seconds;

            if (hours < 0 || minutes < 0 || minutes > 59 ||
                seconds < 0 || seconds > 59)
            {
                cout << "\nInvalid time!\n";
                hours = minutes = seconds = 0;
            }
            else
            {
                totalSeconds = hours * 3600 + minutes * 60 + seconds;
                cout << "\nTimer successfully set!\n";
            }
        }

        else if (choice == 2 || choice == 4)
        {
            if (totalSeconds <= 0)
            {int hours = 0, minutes = 0, seconds = 0;
    int totalSeconds = 0;
    int choice;
    bool running = false;

    while (true)
    {
        cout << "\n========== TIMER ==========\n";
        cout << "1. Set Timer\n";
        cout << "2. Start Timer\n";
        cout << "3. Pause Timer\n";
        cout << "4. Resume Timer\n";
        cout << "5. Reset Timer\n";
        cout << "6. Back to Main Menu\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            if (running)
            {
                cout << "\nPause the timer before setting a new time!\n";
                continue;
            }

            cout << "\nEnter hours: ";
            cin >> hours;

            cout << "Enter minutes: ";
            cin >> minutes;

            cout << "Enter seconds: ";
            cin >> seconds;

            if (hours < 0 || minutes < 0 || minutes > 59 ||
                seconds < 0 || seconds > 59)
            {
                cout << "\nInvalid time!\n";
                hours = minutes = seconds = 0;
            }
            else
            {
                totalSeconds = hours * 3600 + minutes * 60 + seconds;
                cout << "\nTimer successfully set!\n";
            }
        }

        else if (choice == 2 || choice == 4)
        {
            if (totalSeconds <= 0)
            {
                cout << "\nPlease set a valid timer first!\n";
                continue;
            }

            if (running)
            {
                cout << "\nTimer is already running!\n";
                continue;
            }

            running = true;
            cout << "\nTimer started!\n";

            while (running && totalSeconds > 0)
            {
                int h = totalSeconds / 3600;
                int m = (totalSeconds % 3600) / 60;
                int s = totalSeconds % 60;

                cout << "\rTime Remaining: "
                     << h << ":"
                     << m << ":"
                     << s << "   " << flush;

                this_thread::sleep_for(chrono::seconds(1));
                totalSeconds--;
            }

            if (totalSeconds == 0)
            {
                running = false;
                cout << "\n\nTIME'S UP!\n";
                cout << '\a';
            }
        }

        else if (choice == 3)
        {
            if (running)
            {
                running = false;
                cout << "\nTimer paused!\n";
            }
            else
            {
                cout << "\nTimer is not running!\n";
            }
        }

        else if (choice == 5)
        {
            running = false;
            totalSeconds = 0;
            hours = minutes = seconds = 0;

            cout << "\nTimer reset!\n";
        }

        else if (choice == 6)
        {
            running = false;
            cout << "\nReturning to Main Menu...\n";
            return;
                cout << "\nPlease set a valid timer first!\n";
                continue;
            }

            if (running)
            {
                cout << "\nTimer is already running!\n";
                continue;
            }

            running = true;
            cout << "\nTimer started!\n";

            while (running && totalSeconds > 0)
            {
                int h = totalSeconds / 3600;
                int m = (totalSeconds % 3600) / 60;
                int s = totalSeconds % 60;

                cout << "\rTime Remaining: "
                     << h << ":"
                     << m << ":"
                     << s << "   " << flush;

                this_thread::sleep_for(chrono::seconds(1));
                totalSeconds--;
            }

            if (totalSeconds == 0)
            {
                running = false;
                cout << "\n\nTIME'S UP!\n";
                cout << '\a';
            }
        }

        else if (choice == 3)
        {
            if (running)
            {
                running = false;
                cout << "\nTimer paused!\n";
            }
            else
            {
                cout << "\nTimer is not running!\n";
            }
        }

        else if (choice == 5)
        {
            running = false;
            totalSeconds = 0;
            hours = minutes = seconds = 0;

            cout << "\nTimer reset!\n";
        }

        else if (choice == 6)
        {
            running = false;
            cout << "\nReturning to Main Menu...\n";
            return;
}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
int main(){

    int choice;

    do
    {
        cout << "\n===== CLOCK MANAGEMENT SYSTEM =====\n";
        cout << "1. Live Clock\n";
        cout << "2. Alarm\n";
        cout << "3. Stopwatch\n";
        cout << "4. Timer\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                LiveClock();
                break;

            case 2:
                Alarm();
                break;

            case 3:
                Stopwatch();
                break;

            case 4:
                Timer();
                break;

            case 5:
                cout << "Thank you for using our system!";
                break;

            default:
                cout << "Invalid choice! Try again.";
        }

    } while(choice != 5);

    return 0;
}
