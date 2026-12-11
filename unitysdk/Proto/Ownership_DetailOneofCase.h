#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int Ownership_DetailOneofCase_TypeDefinitionIndex = 36151;

	enum class Ownership_DetailOneofCase : ::System::Int32
	{
		None = 0,
		NpcCfgId = 1,
		PlayerUid = 2,
		FlowOutOnly = 3,
		FlowInOnly = 4,
	};
}
