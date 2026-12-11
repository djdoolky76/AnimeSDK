#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int AkChannelOrdering_TypeDefinitionIndex = 55802;

enum class AkChannelOrdering : ::System::Int32
{
	ChannelOrdering_Standard = 0,
	ChannelOrdering_Film = 1,
	ChannelOrdering_FuMa = 2,
	ChannelOrdering_RunTime = 3,
	ChannelOrdering_Last = 4,
};
