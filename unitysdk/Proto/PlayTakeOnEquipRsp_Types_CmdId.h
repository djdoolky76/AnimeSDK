#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayTakeOnEquipRsp_Types_CmdId_TypeDefinitionIndex = 40539;

	enum class PlayTakeOnEquipRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 123,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
