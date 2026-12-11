#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReadMailReq_Types_CmdId_TypeDefinitionIndex = 26033;

	enum class ReadMailReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1707,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
