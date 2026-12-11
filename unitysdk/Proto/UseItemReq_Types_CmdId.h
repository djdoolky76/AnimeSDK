#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UseItemReq_Types_CmdId_TypeDefinitionIndex = 36247;

	enum class UseItemReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1619,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
