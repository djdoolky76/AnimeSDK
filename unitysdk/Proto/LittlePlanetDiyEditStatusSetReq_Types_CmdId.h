#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetDiyEditStatusSetReq_Types_CmdId_TypeDefinitionIndex = 37678;

	enum class LittlePlanetDiyEditStatusSetReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10910,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
