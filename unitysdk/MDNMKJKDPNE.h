#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MDNMKJKDPNE_TypeDefinitionIndex = 91979;

enum class MDNMKJKDPNE : ::System::Int32
{
	AlreadyRevealed = 10,
	PlayerNotFound = 4,
	StaleStep = 2,
	BuzzerDisabled = 15,
	Success = 0,
	NotRunning = 1,
	PurchaseLimitReached = 9,
	PurchaseFinished = 8,
	UnsupportedCommand = 5,
	TooLowBid = 12,
	DeadlineReached = 3,
	Failure = 16,
	AlreadyPurchased = 7,
	IsLeading = 13,
	TargetNotFound = 6,
	InsufficientFunds = 11,
	CannotPassWhileLeading = 14,
};
