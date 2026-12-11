#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DropItemFromBagReq_Types_CmdId_TypeDefinitionIndex = 26721;

	enum class DropItemFromBagReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 937,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
