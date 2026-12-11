#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DelMailReq_Types_CmdId_TypeDefinitionIndex = 38371;

	enum class DelMailReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1711,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
