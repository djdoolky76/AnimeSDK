#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::EntityInteract
{
	inline static constexpr unsigned int CmdTargetType_TypeDefinitionIndex = 22519;

	enum class CmdTargetType : ::System::Int32
	{
		All = 0,
		InvalidPlayer = 1,
		Sender = 4,
		DefaultReceiver = 5,
		TargetGuid = 6,
		CompanionNpc = 51,
		NpcConfigId = 52,
		ActorA = 101,
		ActorB = 102,
		ActorC = 103,
		ActorD = 104,
		ItemA = 105,
		ItemB = 106,
		ItemC = 107,
		ItemD = 108,
		Invalid = 404,
	};
}
