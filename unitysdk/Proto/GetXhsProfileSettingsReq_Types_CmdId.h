#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GetXhsProfileSettingsReq_Types_CmdId_TypeDefinitionIndex = 36043;

	enum class GetXhsProfileSettingsReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10958,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 3,
	};
}
