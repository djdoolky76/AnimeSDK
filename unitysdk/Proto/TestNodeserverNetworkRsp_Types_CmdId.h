#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TestNodeserverNetworkRsp_Types_CmdId_TypeDefinitionIndex = 38093;

	enum class TestNodeserverNetworkRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 30,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
