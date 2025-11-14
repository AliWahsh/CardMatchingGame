#include "Card.h"
#include "Deck.h"
#include "Player.h"
#include "StandardCard.h"
#include "BonusCard.h"
#include "PenaltyCard.h"
#include "Game.h"
#include <algorithm>
#include <random>
#include <ctime>
#include <iostream>
#include <vector>
using namespace std;

 void Game::initializeGame(){
    vector<Card*> cards;
    for (int i = 1; i <= 6; ++i) {
        cards.push_back(new StandardCard(i));
        cards.push_back(new StandardCard(i));
    }
    cards.push_back(new BonusCard(7));
    cards.push_back(new BonusCard(7));
    cards.push_back(new PenaltyCard(8));
    cards.push_back(new PenaltyCard(8));

    deck.shuffle(cards);

    cout << "Game Initialized! Shuffled Deck:" << endl;
    deck.displayGrid();

}

Card::Card() : number(0), isFaceUp(false) {

}

Card::Card(int num) : number(num), isFaceUp(false) {

}
Card::~Card() {

}

void Card::setNumber(int num) {
    number = num;
}
int Card::getNumber() const {
    return number;
}

void Card::setFaceUp(bool faceUp) {
    isFaceUp = faceUp;
}
bool Card::getFaceUp() const {
    return isFaceUp;
}

void Card::display() const {
    if (isFaceUp)
        cout << number << " ";
    else
        cout << "* ";
}


StandardCard::StandardCard(int num) : Card(num) {

}
StandardCard::~StandardCard() {

 }
 StandardCard::StandardCard() : Card(0){};


BonusCard::BonusCard(int num) : Card(num) {

}
BonusCard::~BonusCard() {

}
BonusCard::BonusCard() : Card(0){};


PenaltyCard::PenaltyCard(int num) : Card(num) {

}
PenaltyCard::~PenaltyCard() {

}
PenaltyCard::PenaltyCard() : Card(0){};

Deck::Deck(){};

Deck::Deck(int rows, int cols) : rows(rows), cols(cols) {
    grid = new Card*[rows];
    for (int i = 0; i < rows; ++i)
        grid[i] = new Card[cols];
}

Deck::~Deck() {
    for (int i = 0; i < rows; ++i)
        delete[] grid[i];
    delete[] grid;
}

void Deck::shuffle(vector<Card*>& cards) {
    ::shuffle(cards.begin(), cards.end(), default_random_engine(time(0)));
    int wow = 0;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            grid[i][j] = *cards[wow++];
        }
    }
}

void Deck::displayGrid() const {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            grid[i][j].display();
        }
        cout << endl;
    }
}


Player::Player() : name(""), score(0) {

}
Player::Player(string name) : name(name), score(0) {

}
Player::~Player() {

}

void Player::setName(string playerName) {
    name = playerName;
}
string Player::getName() const {
    return name;
}

void Player::setScore(int playerScore) {
    score = playerScore;
}
int Player::getScore() const {
    return score;
}

void Player::displayScore() const {
    cout << name << "'s Score: " << score << endl;
}


int main() {
    vector<Card*> cards;
    for (int i = 1; i <= 6; ++i) {
        cards.push_back(new StandardCard(i));
        cards.push_back(new StandardCard(i));
    }
    cards.push_back(new BonusCard(7));
    cards.push_back(new BonusCard(7));
    cards.push_back(new PenaltyCard(8));
    cards.push_back(new PenaltyCard(8));

    Deck d(4, 4);
    d.shuffle(cards);

    cout << "Shuffled Deck:" << endl;
    d.displayGrid();

    Player player1("Player 1");
    Player player2("Player 2");

    player1.displayScore();
    player2.displayScore();

    return 0;
}
