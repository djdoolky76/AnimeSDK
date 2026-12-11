#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcResidentMoveInfo_DetailOneofCase_TypeDefinitionIndex = 29689;

	enum class NpcResidentMoveInfo_DetailOneofCase : ::System::Int32
	{
		None = 0,
		InConfirmedTime = 1000,
		OutConfirmedTime = 1001,
	};
}
