#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerLeaveGatherRsp_Types_CmdId_TypeDefinitionIndex = 34693;

	enum class PlayerLeaveGatherRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4411,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
