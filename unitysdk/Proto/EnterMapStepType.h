#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EnterMapStepType_TypeDefinitionIndex = 38382;

	enum class EnterMapStepType : ::System::Int32
	{
		EsPlayInfor = 0,
		EsPlayBag = 1,
		EsMapAllObj = 2,
		EsMapRoom = 3,
		EsMapPlay = 4,
		EsMapOtherData = 5,
		EsMapChangData = 6,
		EsMapTerrainData = 7,
		EsAllFinish = 10,
	};
}
