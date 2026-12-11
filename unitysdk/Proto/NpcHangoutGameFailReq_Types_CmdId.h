#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutGameFailReq_Types_CmdId_TypeDefinitionIndex = 37629;

	enum class NpcHangoutGameFailReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10367,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
