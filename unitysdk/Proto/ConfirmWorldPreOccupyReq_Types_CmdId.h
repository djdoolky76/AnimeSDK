#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ConfirmWorldPreOccupyReq_Types_CmdId_TypeDefinitionIndex = 32876;

	enum class ConfirmWorldPreOccupyReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9966,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
