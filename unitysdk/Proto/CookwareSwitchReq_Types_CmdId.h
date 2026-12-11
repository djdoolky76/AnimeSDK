#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CookwareSwitchReq_Types_CmdId_TypeDefinitionIndex = 28901;

	enum class CookwareSwitchReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3921,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
