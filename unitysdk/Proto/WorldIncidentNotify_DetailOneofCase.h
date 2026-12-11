#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentNotify_DetailOneofCase_TypeDefinitionIndex = 34539;

	enum class WorldIncidentNotify_DetailOneofCase : ::System::Int32
	{
		None = 0,
		AllData = 10,
		SyncData = 11,
		RemoveData = 12,
		AuthorityGrantData = 13,
		AuthorityChangeData = 14,
	};
}
