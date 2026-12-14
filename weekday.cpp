#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
int main(){int n; if(!(cin>>n)) return 1; switch(n){
case 1:cout<<"Понедельник";break;case 2:cout<<"Вторник";break;case 3:cout<<"Среда";break;case 4:cout<<"Четверг";break;case 5:cout<<"Пятница";break;case 6:cout<<"Суббота";break;case 7:cout<<"Воскресенье";break;default:cout<<"Нет такого дня";}cout<<'\n';}
