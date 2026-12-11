#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int BlackboardKey_ValueSharingStrategy_TypeDefinitionIndex = 6276;

	enum class BlackboardKey_ValueSharingStrategy : ::System::UInt32
	{
		NoSharing = 1,
		AcrossOwner = 2,
		AIPerception = 4,
		FuncBuilding = 8,
		WorldIncident = 16,
		AcrossOwnerAccessable = 32,
		TestGlobal = 2147483648,
		All = 4294967295,
	};
}
