#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Packet_PacketFullType_TypeDefinitionIndex = 22150;

	enum class GameplayUtilities_Packet_PacketFullType : ::System::Int32
	{
		Common = 0,
		GuestGatherLoad = 1,
	};
}
