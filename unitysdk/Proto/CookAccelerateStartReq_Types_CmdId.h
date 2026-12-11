#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CookAccelerateStartReq_Types_CmdId_TypeDefinitionIndex = 38376;

	enum class CookAccelerateStartReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3905,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
