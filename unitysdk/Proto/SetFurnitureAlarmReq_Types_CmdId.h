#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetFurnitureAlarmReq_Types_CmdId_TypeDefinitionIndex = 38638;

	enum class SetFurnitureAlarmReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2612,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
