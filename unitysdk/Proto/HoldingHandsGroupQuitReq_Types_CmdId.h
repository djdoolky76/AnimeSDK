#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int HoldingHandsGroupQuitReq_Types_CmdId_TypeDefinitionIndex = 27536;

	enum class HoldingHandsGroupQuitReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8610,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
