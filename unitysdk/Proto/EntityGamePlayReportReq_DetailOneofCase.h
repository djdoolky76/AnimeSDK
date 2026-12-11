#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EntityGamePlayReportReq_DetailOneofCase_TypeDefinitionIndex = 36364;

	enum class EntityGamePlayReportReq_DetailOneofCase : ::System::Int32
	{
		None = 0,
		ZoneSpawnLocation = 100,
		ZoneSpawnPlaneLocation = 101,
	};
}
