#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil_PacketType_TypeDefinitionIndex = 12242;

	enum class CsUIUtil_PacketType : ::System::Int32
	{
		None = 0,
		Bag = 1,
		Sell = 2,
		Gift = 3,
		Delivery = 4,
		Donate = 5,
		PhotoConvert = 6,
		IdentifyDriftBottle = 7,
		NpcPacketExchange = 8,
	};
}
