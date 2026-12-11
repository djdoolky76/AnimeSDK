#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcOutfitSlotType_TypeDefinitionIndex = 37722;

	enum class NpcOutfitSlotType : ::System::Int32
	{
		None = 0,
		Upper = 1,
		Lower = 2,
		Shoes = 3,
		Head = 4,
		Gloves = 5,
		Socks = 6,
		Face = 7,
		Hold = 8,
	};
}
