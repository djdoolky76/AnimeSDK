#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerDecideGatherRsp_Types_CmdId_TypeDefinitionIndex = 27511;

	enum class PlayerDecideGatherRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4405,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
