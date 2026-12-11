#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int InteractEntityStopRsp_Types_CmdId_TypeDefinitionIndex = 26445;

	enum class InteractEntityStopRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 995,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
