#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateConditionReq_Types_CmdId_TypeDefinitionIndex = 10063;

	enum class UpdateConditionReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2019,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
