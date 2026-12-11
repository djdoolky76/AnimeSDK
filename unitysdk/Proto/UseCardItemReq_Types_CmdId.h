#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UseCardItemReq_Types_CmdId_TypeDefinitionIndex = 31820;

	enum class UseCardItemReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1666,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
