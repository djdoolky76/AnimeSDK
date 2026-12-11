#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SelfMainIslandDataReq_Types_CmdId_TypeDefinitionIndex = 31242;

	enum class SelfMainIslandDataReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5044,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
