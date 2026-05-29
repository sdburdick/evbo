#ifndef carddeck_h
#define carddeck_h


enum PlayTypes {FREEPLAY/*0*/, SINGLE/*1*/, PAIR/*2*/, THREE/*3*/, FULLHOUSE/*4*/, STRAIGHT3/*5*/,
                STRAIGHT4/*6*/, STRAIGHT5/*7*/, STRAIGHT6/*8*/, STRAIGHT7/*9*/, STRAIGHT8/*10*/,
                STRAIGHT9/*11*/, STRAIGHT10/*12*/, STRAIGHT11/*13*/,STRAIGHT12/*14*/, STRAIGHT13/*15*/,
                PAIRSTRAIGHT3/*16*/, PAIRSTRAIGHT4/*17*/, PAIRSTRAIGHT5/*18*/, PAIRSTRAIGHT6/*19*/,
                STRAIGHTFLUSH3/*20*/, STRAIGHTFLUSH4/*21*/, STRAIGHTFLUSH5/*22*/, STRAIGHTFLUSH6/*23*/,
                STRAIGHTFLUSH7/*24*/, STRAIGHTFLUSH8/*25*/, STRAIGHTFLUSH9/*26*/, STRAIGHTFLUSH10/*27*/,
                STRAIGHTFLUSH11/*28*/, STRAIGHTFLUSH12/*29*/, STRAIGHTFLUSH13/*30*/,
                PAIRSTRAIGHTFLUSH3/*31*/, PAIRSTRAIGHTFLUSH4/*32*/, PAIRSTRAIGHTFLUSH5/*33*/,
                PAIRSTRAIGHTFLUSH6/*34*/, BOMB/*35*/, PASS/*36*/, THREEOFAKINDSTRAIGHT/*37*/,
				THREEOFAKINDSTRAIGHTFLUSH/*38*/, THREEOFAKINDSTRAIGHT4/*39*/, THREEOFAKINDSTRAIGHTFLUSH4/*40*/
                };
class Card{
public:
	void setVal(int);
   char getSuit();
   int getValue();
   int sameValue(Card*);
   int sameSuit(Card*);
   int valid();
   void set(Card*);
   void debug();
   void killCard();
   int compareCard(Card*);
   Card();
   void createCard(int, char);
   void swap(Card*);
private:
   int value;
   char suit;
};

class Deck{
  Card allCards[52];
public:
  //Card allCards[52];
  Card* returnAllCardsCard(int);
  Deck();
  void shuffle();
  void order(int, Card*);
};

class Player : public Deck{
public:
	enum Difficulty {EASY, MEDIUM, HARD, EXTREME};
  bool shouldPlay(PlayTypes, int*);

  int checkFullHouse(int*);
  int decrementCardCount(int);
  int getCardCount();
  void resetPlayer();
  int getPlayerID();
  void setPlayerID(int);
  Player();
  //void dealCards();

  void debug(int);
  int shouldPlayCardsArr[13];
  Card hand[13];
  Player* nextPlayer;
  volatile int playIdx;
  PlayTypes playTypeMatrix[50];
  int pOut;
    int difficulty;
  int playMatrix[13];
private:

  int cardCount;
  int playerID;
};

class Table : public Player{
public:
	void findAllStraights(Player*);
	void setDifficulty(int);
	void find3D();
	void setUpAllMatrix();
  void buildMatrix(Player*);
  bool findLikes(int, int);
  void findAllLikes(Player*);
  PlayTypes findBestPlay();
  int getCardsInPlay();
  void killCards(int);
  bool findStraight(int, bool);
  bool findStraightFlush(int, bool);
  bool findFullHouse(bool);
  int isStraight(int*);
  int isFlush(int*);
  int validatePlay();
  int checkWin(Player*);
  void resetTable();
  int playerTurn();
  int addSelectedCard(int);
  void dealCards();
  void clearCurrentPlayAll();
  void suggestPlay();
  Card* computerTurn(Player*);
  Table();
  Player* currentPlayer;
  PlayTypes getPlayType();
  void setPlayType(PlayTypes);
  void setPlayTypeFlush();
  int numberOfPasses;
  Card currentPlay[13];
  Player player1;
  Player player2;
  Player player3;
  Player player4;
private:
  int cardsInPlay;
  int selectedCards[13];
  bool gameover;
  PlayTypes playtype;

};

#endif

