#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetEquipQuickSlotReq_Types_CmdId_TypeDefinitionIndex = 38169;

	enum class SetEquipQuickSlotReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1608,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
