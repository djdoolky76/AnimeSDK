#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CookRecipeTryReq_Types_CmdId_TypeDefinitionIndex = 37422;

	enum class CookRecipeTryReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3929,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
