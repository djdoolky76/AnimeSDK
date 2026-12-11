#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateConditionRsp_Types_CmdId_TypeDefinitionIndex = 18659;

	enum class UpdateConditionRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2020,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
