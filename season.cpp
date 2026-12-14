#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
int main(){int m;if(!(cin>>m))return 1;switch(m){case 12:case 1:case 2:cout<<"зима";break;case 3:case 4:case 5:cout<<"весна";break;case 6:case 7:case 8:cout<<"лето";break;case 9:case 10:case 11:cout<<"осень";break;default:cout<<"Нет такого месяца";}cout<<'\n';}
