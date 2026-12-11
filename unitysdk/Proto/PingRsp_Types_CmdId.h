#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PingRsp_Types_CmdId_TypeDefinitionIndex = 39429;

	enum class PingRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 6,
		EnetChannelId = 0,
		EnetIsReliable = 0,
	};
}
