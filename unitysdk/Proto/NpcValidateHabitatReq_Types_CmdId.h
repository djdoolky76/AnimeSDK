#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcValidateHabitatReq_Types_CmdId_TypeDefinitionIndex = 36685;

	enum class NpcValidateHabitatReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11609,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
