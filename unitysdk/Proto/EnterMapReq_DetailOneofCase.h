#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EnterMapReq_DetailOneofCase_TypeDefinitionIndex = 35660;

	enum class EnterMapReq_DetailOneofCase : ::System::Int32
	{
		None = 0,
		GotoMainIsland = 11,
		GotoMetropolis = 12,
		GotoSeasonScene = 13,
		GotoHouseScene = 14,
		GotoSceneByPerform = 15,
		GotoSceneByGm = 16,
		GotoSceneAbort = 17,
	};
}
