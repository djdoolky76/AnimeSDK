#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DynamicReCreateEntityReq_Types_CmdId_TypeDefinitionIndex = 6183;

	enum class DynamicReCreateEntityReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2046,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
