#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define RESET   "\033[0m"
#define RED     "\033[31m"
#define BLUE    "\033[1;34m"
#define CYAN    "\033[1;36m"
#define YELLOW  "\033[1;33m"
#define WHITE   "\033[1;37m"
#define ROWS 6
#define COLS 7
#define NAME_LEN 30

typedef struct {
    char cells[ROWS][COLS];   // ' ', 'X' or 'O'
} Board;

typedef struct {
    char first[NAME_LEN];
    char middle[NAME_LEN];
    char last[NAME_LEN];
    int  age;
    int  score;               // score in the current match
} Player;

void clear_screen(void)
{
    system("clear");
}
void print_main_menu(void)
{
    clear_screen();
    printf(YELLOW "==============================================\n");
    printf("        CONNECT 4 - TOURNAMENT EDITION\n");
    printf("==============================================\n" RESET);
    printf(CYAN "\n              --- MAIN MENU ---\n\n" RESET);

    printf(BLUE "[1]" RESET " New Game: Player 1 vs. Player 2 (PvP)\n");
    printf(BLUE "[2]" RESET " New Game: Player 1 vs. Computer (PvC)\n");
    printf(BLUE "[3]" RESET " Load Saved Game (Enter Game ID)\n");
    printf(BLUE "[4]" RESET " Leaderboard & Match History Queries\n");
    printf(BLUE "[5]" RESET " How to Play & Scoring Rules\n");
    printf(BLUE "[6]" RESET " Exit Game\n");

    printf(YELLOW "\nPlease select an option [1-6]: " RESET);
    printf("\n");
    /*fflush(stdout); <-- command incase doesnt show up, not needed usually*/
}
int read_input_menu()
{
    int x;
    scanf("%d", &x);
    if(x < 1 || x > 6)
        return -1;
    return  x;
}
void input_parse(int input)
{
    switch(input)
    {
        case (1) : launch_pvp();     break;
        case (2) : launch_pvc();     break;
        case (3) : launch_load();     break;
        case (4) : launch_leaderboard_and_history();     break;
        case (5) : launch_rules();     break;
        case (6) : launch_exit_game();     break;
    }
    return;
}
void launch_pvp()
{

}
void launch_pvc()
{

}
void launch_load()
{

}
void launch_leaderboard_and_history()
{

}
void launch_rules()
{

}
void launch_exit_game()
{

}
int main(void)
{
    print_main_menu();
    input_parse(read_input_menu());
    return 0;
}