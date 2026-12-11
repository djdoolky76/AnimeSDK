#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TestNodeserverNetworkReq_Types_CmdId_TypeDefinitionIndex = 29095;

	enum class TestNodeserverNetworkReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 29,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
