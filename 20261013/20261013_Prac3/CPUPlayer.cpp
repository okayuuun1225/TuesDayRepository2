#include "CPUPlayer.h"
using namespace std;

CPUPlayer::CPUPlayer(const string& name) : Player(name) {}
bool CPUPlayer::ChooseAction(int card, int cardChips)
{
	//連続カードや小さい数字、チップが多く置かれたカードを優先する
	return HasCard(card - 1) || HasCard(card + 1)
		|| card <= 7 || cardChips >= 4 || GetChips() <= 1;
}
