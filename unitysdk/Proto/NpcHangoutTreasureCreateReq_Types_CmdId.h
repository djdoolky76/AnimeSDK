#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutTreasureCreateReq_Types_CmdId_TypeDefinitionIndex = 31633;

	enum class NpcHangoutTreasureCreateReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10376,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
