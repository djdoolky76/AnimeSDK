#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ItemAddReq_Types_CmdId_TypeDefinitionIndex = 36068;

	enum class ItemAddReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 113,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
