#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GetPlayerTokenReq_Types_CmdId_TypeDefinitionIndex = 39307;

	enum class GetPlayerTokenReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 101,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
