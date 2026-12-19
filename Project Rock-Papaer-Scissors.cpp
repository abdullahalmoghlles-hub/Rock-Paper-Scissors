#include<iostream>
#include<ctime>
#include<cstdlib>
#include<windows.h>
using namespace std;
enum enStornePaperScissors{Strone = 1, Paper=2, Scissors=3};
int RandomChoice()
{
    int RondNum = rand() % (enStornePaperScissors::Scissors - enStornePaperScissors::Strone  + 1) + enStornePaperScissors::Strone ;
    return RondNum; 
}
int ReadUserNumber()
{
    int UserRaundsNumber;
    cout<<"How Many Rounds 1 to 10?\n";
        cin>>UserRaundsNumber;

    return UserRaundsNumber;
}
void CheckfromEnumPaper(int ComputerNumber, int UserRaundsNumber, int i, int &NoWinner, int &Player, int &Computer)
{
    if (UserRaundsNumber == ComputerNumber)
    {
        cout<< "\n______________________Round [" << i << "]______________________\n"<< endl;
        if (UserRaundsNumber == 2)
        {
            system("color 0E");
            cout << "Player   Choice: Parper" << endl;
            cout << "Computer Choice: Parper" << endl;

        }
        else if (UserRaundsNumber == 1)
        {
            system("color 0E");
            cout << "Player   Choice: Strone " << endl;
            cout << "Computer Choice: Strone " << endl;
        }
        else
        {
            system("color 0E");
            cout << "Player   Choice: Scissors " << endl;
            cout << "Computer Choice: Scissors " << endl;
        }

        cout << "Round Winner       : [No Winner]" << endl;
        cout << "\n___________________________________________________" << endl;
        NoWinner++;
    }
    else if (UserRaundsNumber > ComputerNumber)
    {
        
        cout << "\n____________________Round [" << i << "]______________________\n" << endl;
        if (UserRaundsNumber == 3 && ComputerNumber ==1)
        {
            system("color 04");//red
            MessageBeep(MB_ICONERROR);
            cout << "Player   Choice: Scissors " << endl;
            cout << "Computer Choice: Strone " << endl;
            cout << "Round Winner   : [Computer] " << endl;
            Computer++;
        }
        else if(UserRaundsNumber ==3 && ComputerNumber ==2)
        {
            system("color 02");
            cout << "Player   Choice: Strone " << endl;
            cout << "Computer Choice: Scissors " << endl;
            cout << "Round Winner   : [Player] " << endl;
            Player++;
        }
        else 
        {
            system("color 02");
            cout << "Player   Choice: Paper " << endl;
            cout << "Computer Choice: Strone " << endl;
            cout << "Round Winner   : [Player] " << endl;
            Player++;
        }
        cout << "\n___________________________________________________" << endl;
    }
    else if (UserRaundsNumber < ComputerNumber)
    {
        cout << "\n____________________Round [" << i << "]______________________\n" << endl;
        if(UserRaundsNumber == 1 && ComputerNumber==3)
        {
            system("color 02"); 
            
            cout << "Player   Choice: Strone " << endl;
            cout << "Computer Choice: Scissors " << endl;
            cout << "Round Winner   : [Player] " << endl;
            Player++;
        }
        else if (UserRaundsNumber == 1 && ComputerNumber == 2)
        {
            system("color 04");
            MessageBeep(MB_ICONERROR);
            cout << "Player   Choice: Strone " << endl;
            cout << "Computer Choice: Paper " << endl;
            cout << "Round Winner   : [Computer] " << endl;
            Computer++;
        } //  
        else 
        {
            system("color 04");
            MessageBeep(MB_ICONERROR);
            cout << "Player   Choice: Paper " << endl;
            cout << "Computer Choice: Scissors " << endl;
            cout << "Round Winner   : [Computer] " << endl;
            Computer++;
        }
        cout << "\n___________________________________________________"<< endl;
    }
    else 
    cout<<"\nNo corect\n";
}
string ChooseFinalWinner(int NoWinner, int Player, int Computer)
{
    if (NoWinner > Player && NoWinner > Computer)
        return "No Winner";
    else if (Player >= Computer)
        return "Player";
    else
        return "Copmuter";
}
void GameOver(int UserRaundsNumber, int NoWinner, int Player, int Computer)
{
    string FinalWinner= ChooseFinalWinner(NoWinner, Player, Computer);
    cout << "\n              __________________________________________________\n";
    cout << "                          +++ G a m e  O v e r +++            \n";
    cout << "              __________________________________________________\n";
    cout << "              _________________[Game Results]___________________\n";
    cout << "\n              Game Rounds         :" << UserRaundsNumber << endl;
    cout << "              Player1 won times   :" << Player << endl;
    cout << "              Computer won times  :" << Computer << endl;
    cout << "              Draw times          :" << NoWinner << endl;
    cout << "              Final Winner        :" << FinalWinner<<endl;
}
void RoundBegins()
{
    // بقدر اسوي do و تضيف مكان للعداد
    int UserRaundsNumber = ReadUserNumber(), ComputerNumber = 0;
    int EnterUserNumberFromNStrone ;
    int Computer = 0, Player = 0, NoWinner = 0;
    
    for (int i = 1; i <= UserRaundsNumber; i++)
    {
        ComputerNumber = RandomChoice(); //  تم تغيير مكان الدالة لان
        cout <<"\nRound ["<< i <<"] begins: "<<endl;
        cout << "\nYour Choice: [1]:Stone, [2]:Paper, [3]:Scissors ? ";
        cin >> EnterUserNumberFromNStrone ;
        // EnterUserNumberFromNStrone  مكان للرسال قيمه
        CheckfromEnumPaper(ComputerNumber, EnterUserNumberFromNStrone, i, NoWinner, Player , Computer);
    }
    GameOver(UserRaundsNumber,NoWinner,Player,Computer);
}
void WontPlayAgain()
{
    char PlayAgain;
    do
    {
        system("cls");
        RoundBegins();
        cout<<"              __________________________________________________\n";
        cout<<"              Do you want to play again ? Y/N ";
        cin >> PlayAgain; 
    } while (PlayAgain =='y' || PlayAgain == 'Y');
    
}
int main()
{
    srand((unsigned)time(NULL));
    WontPlayAgain();
}
