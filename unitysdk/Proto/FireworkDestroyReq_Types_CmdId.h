#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FireworkDestroyReq_Types_CmdId_TypeDefinitionIndex = 36166;

	enum class FireworkDestroyReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11701,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
