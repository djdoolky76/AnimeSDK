#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CookFinishReq_Types_CmdId_TypeDefinitionIndex = 33673;

	enum class CookFinishReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3926,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
