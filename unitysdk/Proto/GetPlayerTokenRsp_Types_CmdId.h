#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GetPlayerTokenRsp_Types_CmdId_TypeDefinitionIndex = 26410;

	enum class GetPlayerTokenRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 102,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
