#include "BoardGame_Classes.h"
#include "XO_Four_Board.h"
#include "XO_Four_UI.h"
#include <iostream>

using namespace std;

int main() {
    XO_Four_Board board;
    XO_Four_UI ui;

    int choice;
    cout << "Choose Gamemode:\n";
    cout << "1. Human vs Human\n";
    cout << "2. Human vs Computer\n";
    cout << "3. Computer vs Computer\n";
    cout << "Enter Your choice: ";
    cin >> choice;

    Player<char>* players[2];
    string n1 = "Player 1";
    string n2 = "Player 2";

    if (choice == 1) {
        players[0] = ui.create_player(n1, 'X', PlayerType::HUMAN);
        players[1] = ui.create_player(n2, 'O', PlayerType::HUMAN);
    } else if (choice == 2) {
        players[0] = ui.create_player(n1, 'X', PlayerType::HUMAN);
        players[1] = ui.create_player(n2, 'O', PlayerType::COMPUTER);
    } else {
        players[0] = ui.create_player(n1, 'X', PlayerType::COMPUTER);
        players[1] = ui.create_player(n2, 'O', PlayerType::COMPUTER);
    }

    GameManager<char> game(&board, players, &ui);
    game.run();

    return 0;
}
