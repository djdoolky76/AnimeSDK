#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LucaHeartLeaveRsp_Types_CmdId_TypeDefinitionIndex = 39788;

	enum class LucaHeartLeaveRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4004,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
