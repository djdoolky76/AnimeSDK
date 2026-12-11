#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneBuryItemToPitReq_Types_CmdId_TypeDefinitionIndex = 39903;

	enum class SceneBuryItemToPitReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 912,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
