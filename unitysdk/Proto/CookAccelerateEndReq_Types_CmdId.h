#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CookAccelerateEndReq_Types_CmdId_TypeDefinitionIndex = 30466;

	enum class CookAccelerateEndReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3907,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
