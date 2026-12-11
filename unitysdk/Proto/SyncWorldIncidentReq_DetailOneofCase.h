#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SyncWorldIncidentReq_DetailOneofCase_TypeDefinitionIndex = 35971;

	enum class SyncWorldIncidentReq_DetailOneofCase : ::System::Int32
	{
		None = 0,
		AddNpcData = 10,
		RemoveNpcData = 11,
		UpdateStageData = 13,
		ParamData = 16,
	};
}
