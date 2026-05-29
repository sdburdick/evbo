
#include "Form1.h"
#include <iostream>
#include <stdlib.h>// for random
#include <cstdlib> //
#include <ctime> //for time
#include "carddeck.h"

using namespace std;

int deckBuilder = 1;
char suits[4] = {'D', 'C', 'H', 'S'};

Card::Card()
 {//default to my 'badcard' code
  suit = 'A';
  value = 0;
 }

void Card::createCard(int value, char suit) {
  this->suit = suit;
  this->value = value;
 }

Deck::Deck()
 {
  for(int i = 0; i < 52; i++)
   {
    this->allCards[i].createCard(deckBuilder++%13+3, suits[i%4]);//our deck values 2 highest, so it is built on relative strength
   }
  //this->debug();
 }



void Deck::shuffle()
 {
  srand((unsigned)time(0));
  for (int i = 0; i < 52; i++)
   {
    int firstSwap = rand() % 52;
    int lastSwap = rand() % 52;
    this->allCards[firstSwap].swap(&this->allCards[lastSwap]);
    /*need to call swap fnct and fix swap*/
   }
}

void Card::swap(Card* a)
 {
  Card temp;
  temp = *a;
  *a = *this;
  *this = temp;
 }

void Deck::order(int size, Card* hand)
 {// a bubble sort on the value, and a follow up on the suit will get
  // the order wanted: diamonds, clubs, hearts, spades

  for(int i = 0; i < size; i++)
   {
    for (int j = 0; j < i; j++)
     {
      if(hand[i].compareCard(&hand[j]))
       {
        hand[i].swap(&hand[j]);
       }
     }
   }
 //debug();
 }

void Card::debug()
 {
//  printf("[%i%c] ", value, suit);
 }



Card* Deck::returnAllCardsCard(int i)
{
  return &allCards[i];
}



void Card::killCard()
{//remove the card from play
 this->value = 0;
 this->suit = 'A';
}

int Card::compareCard(Card* secondCard)
{//return 1 if second card is higher
 int returnVal = 0;
 if(this->value < secondCard->value)
  {
   returnVal = 1;
  }
 else if(this->value == secondCard->value)
  {
   switch (this->suit)
    {
     case 'D':
      returnVal = 1;
      break;
     case 'C':
      if(secondCard->suit == 'H' || (secondCard->suit == 'S'))
       {
        returnVal = 1;
       }
      break;
     case 'H':
      if(secondCard->suit == 'S')
       {
        returnVal = 1;
       }
     case 'S':
      break;
     case 'A'://the deck has been defaulted, i think the 0 will take care of it, but just in case:
      returnVal = 1;
      break;
     default:
      break;
    }
  }
 return returnVal;
}

void Card::set(Card* rightSide)
{
  this->suit = rightSide->suit;
  this->value = rightSide->value;
}

void Card::setVal(int val)
{
  this->value = val;
}

int Card::valid()
{
  if(this->suit != 'A' && this->value)
   return 1;
  else
   return 0;
}


 
int Card::sameSuit(Card* second)
{
	if(suit == second->suit)
		return 1;
	else
		return 0;
}

int Card::sameValue(Card* second)
{
	if(value == second->value)
		return 1;
	else
		return 0;
}

char Card::getSuit()
{
	return this->suit;
}

int Card::getValue()
{
    return this->value;
}