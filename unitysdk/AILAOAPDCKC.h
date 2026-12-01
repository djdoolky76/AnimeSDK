#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int AILAOAPDCKC_TypeDefinitionIndex = 97047;

enum class AILAOAPDCKC : ::System::Int32
{
	CurrentCard = 4,
	PreviousCard = 6,
	Played = 2,
	FirstCard = 7,
	NextCard = 5,
	DeckExceptCurrent = 9,
	All = 0,
	Player = 1,
	Deck = 3,
	LastCard = 8,
};
