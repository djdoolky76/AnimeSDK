#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetDiySaveReq_Types_CmdId_TypeDefinitionIndex = 38846;

	enum class LittlePlanetDiySaveReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10901,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
