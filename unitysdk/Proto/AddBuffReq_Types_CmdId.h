#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AddBuffReq_Types_CmdId_TypeDefinitionIndex = 28868;

	enum class AddBuffReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11351,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
