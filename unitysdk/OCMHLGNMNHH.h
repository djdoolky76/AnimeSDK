#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int OCMHLGNMNHH_TypeDefinitionIndex = 59966;

enum class OCMHLGNMNHH : ::System::Int32
{
	CommandProcessed = 3,
	BlindBoxAuctionSettled = 10,
	LotSettled = 6,
	RoundCompleted = 7,
	GameStopped = 9,
	GameStart = 0,
	ClueRevealed = 4,
	StepExited = 2,
	BidChanged = 5,
	StepEntered = 1,
	BlindBoxAuctionStarted = 8,
};
