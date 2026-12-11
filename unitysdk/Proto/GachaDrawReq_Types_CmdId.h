#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GachaDrawReq_Types_CmdId_TypeDefinitionIndex = 36595;

	enum class GachaDrawReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11403,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 200,
		CallLimitCount = 1,
	};
}
