
#include "Form1.h"
#include "carddeck.h"
#include <iostream>
using namespace std;

int main1()
{
//printf("Welcome to Winner!\n");
//Deck* theDeck = new Deck();
Table theTable;
theTable.shuffle();

//theDeck->order(52,theDeck->allCards);
theTable.dealCards();
//theTable.StartPlay(&theTable.player1);// will want player with 3Diamonds or the previous loser


int i;
cin >> i;
return i;
}