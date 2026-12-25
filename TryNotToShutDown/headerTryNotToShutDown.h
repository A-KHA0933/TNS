#ifndef HEADERTRYNOTTOSHUTDOWN_H
#define HEADERTRYNOTTOSHUTDOWN_H

#include <iostream>
#include <string>
#include <ctime>
#include <thread>
#include <chrono>
#include <windows.h>

using namespace std;
using namespace chrono;
using namespace this_thread;
//======================================prototype=================================
void tryto_wr(string , string);
void fortt_wr();
void timert(void);

//====================================implementation==============================

string mypass("ICHbin@l0ne:)");
string yourguess;

void tryto_wr(string , string)
{

    cout << "\e[3m";
    cout << "\e[48;5;209m\e[38;5;21mWrite The PassWord : \n";
    cin >> yourguess;
    cout << "\e[0m";
    if(yourguess==mypass)
    {
        system("cls");
        cout << "\e[48;5;184m\e[38;5;125mHello!\n\e[0m";
        exit(0);
    }else{
        system("cls");
    }
}


//void fortt_wr()
//{
//    for (int var = 0; var < 5; var++)
//    {
//       tryto_wr(mypass , yourguess);
//   }
//  timert();
//  for (int mtk = 0; mtk < 3; mtk++)
//  {
//      tryto_wr(mypass , yourguess);
//  }
//   system("shutdown /s /f /t 0");
//}


void timert(void){
    SetConsoleOutputCP(CP_UTF8);
    cout << "\e[0m\e[38;5;197";
    cout << "▓▓▓▓▓▓▓▓\b\b\b\b\b\b\b\b" ;
    sleep_for(seconds(1));
    system("cls");
    cout << "▒▓▓▓▓▓▓▓\b\b\b\b\b\b\b\b" ;
    sleep_for(seconds(1));
    system("cls");
    cout << "░▒▓▓▓▓▓▓\b\b\b\b\b\b\b\b" ;
    sleep_for(seconds(1));
    system("cls");
    cout << " ░▒▓▓▓▓▓\b\b\b\b\b\b\b\b" ;
    sleep_for(seconds(1));
    system("cls");
    cout << "  ░▒▓▓▓▓\b\b\b\b\b\b\b\b" ;
    sleep_for(seconds(1));
    system("cls");
    cout << "   ░▒▓▓▓\b\b\b\b\b\b\b\b" ;
    sleep_for(seconds(1));
    system("cls");
    cout << "    ░▒▓▓\b\b\b\b\b\b\b\b" ;
    sleep_for(seconds(1));
    system("cls");
    cout << "     ░▒▓\b\b\b\b\b\b\b\b" ;
    sleep_for(seconds(1));
    system("cls");
    cout << "      ░▒\b\b\b\b\b\b\b\b" ;
    sleep_for(seconds(1));
    system("cls");
    cout << "       ░\b\b\b\b\b\b\b\b" ;
    sleep_for(seconds(1));
    system("cls");
}

#endif // HEADERTRYNOTTOSHUTDOWN_H
