#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutGameStartReq_Types_CmdId_TypeDefinitionIndex = 35188;

	enum class NpcHangoutGameStartReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10351,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
