#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FireworkShowDestroyReq_Types_CmdId_TypeDefinitionIndex = 34470;

	enum class FireworkShowDestroyReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11705,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
