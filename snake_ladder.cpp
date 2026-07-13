#include<bits/stdc++.h>
using namespace std;

+----------------------+
| SnakeLadderManager   |
+----------------------+
| Board                |
| Dice                 |
| Players              |
| Turn Queue           |
+----------+-----------+
           |
coordinates gameplay
           |
+---------+---------+---------+
|                   |         |
▼                   ▼         ▼
SnakeBoard          Dice      Player

// why do we really need pointers? because if we define the pointers, then we also have to define the lifecycle of these pointers. 
// When pointers not needed: here lifecycle is identical 
// When Pointer needed: whwn ownership is shared and polymorphism

class SnakeLadderManager {
private:
    // Manager is the orchestrator.

    SnakeLadderBoard board;
    Dice dice;

    // Manager owns all the players.
    vector<Player> players;

    // Queue only maintains turn order.
    queue<Player*> turnOrder;

    string winner;

public:
    SnakeLadderManager(
        int boardSize,
        unordered_map<int, int> snakes,
        unordered_map<int, int> ladders,
        vector<string> playerNames,
        int diceSize) {

        // initialize board
        // initialize dice
        // create players
        // fill turnOrder queue
    }

    Player* playTurn() {

        // fetch current player from queue

        // ask dice to roll

        // ask board for final destination

        // update player location

        // if player wins
        //      store winner
        //      return player

        // else
        //      rotate queue
        //      return nullptr
    }
};

class SnakeLadderBoard {
private:

    int boardSize;

    // source -> destination
    // 45 -> 12 (snake)
    // 18 -> 63 (ladder)
    unordered_map<int, int> boardObjects;

public:

    SnakeLadderBoard(
        int boardSize,
        unordered_map<int,int> snakes,
        unordered_map<int,int> ladders) {

        // validate board

        // snake head > snake tail

        // ladder start < ladder end

        // no duplicate source

        // merge snakes & ladders into boardObjects
    }

    int getFinalPosition(
        int currentPosition,
        int diceValue) {

        // validate overshoot

        // move player

        // while current position contains snake/ladder

        //      jump to destination

        // return final position
    }

    bool isWinningPosition(int position) {

        // return position == boardSize * boardSize
    }
};

class Player {

private:

    string name;
    int currentPosition;

public:

    Player(string playerName) {

        // initialize name

        // initialize current position
    }

    string getName() {

        return name;
    }

    int getCurrentPosition() {

        return currentPosition;
    }

    void setCurrentPosition(int position) {

        currentPosition = position;
    }
};

class Dice {

private:

    int diceSize;

public:

    Dice(int diceSize) {

        // initialize dice
    }

    int roll() {

        // generate random number
        // 1 ... diceSize
    }
};

int main() {

    // read configuration

    // create manager

    // while winner not found

    //      manager.playTurn()

    // print winner
}
