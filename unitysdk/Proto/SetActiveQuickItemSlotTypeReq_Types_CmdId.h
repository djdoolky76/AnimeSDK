#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetActiveQuickItemSlotTypeReq_Types_CmdId_TypeDefinitionIndex = 28489;

	enum class SetActiveQuickItemSlotTypeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1605,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
