#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SettleNpcAffairReq_Types_CmdId_TypeDefinitionIndex = 27315;

	enum class SettleNpcAffairReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 572,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
