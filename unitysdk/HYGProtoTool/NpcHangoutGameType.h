#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcHangoutGameType_TypeDefinitionIndex = 36203;

	enum class NpcHangoutGameType : ::System::Int32
	{
		None = 0,
		RandomGift = 1,
		CreatureCatch = 2,
		Treasure = 3,
		Photo = 4,
	};
}
