#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReplaceItemByTempItemReq_Types_CmdId_TypeDefinitionIndex = 28858;

	enum class ReplaceItemByTempItemReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1635,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
