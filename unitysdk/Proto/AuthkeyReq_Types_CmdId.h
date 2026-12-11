#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AuthkeyReq_Types_CmdId_TypeDefinitionIndex = 31014;

	enum class AuthkeyReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1713,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
