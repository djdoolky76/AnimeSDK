#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetXhsProfilePrivacyReq_Types_CmdId_TypeDefinitionIndex = 36267;

	enum class SetXhsProfilePrivacyReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10956,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 2,
	};
}
