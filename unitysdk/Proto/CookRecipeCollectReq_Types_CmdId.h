#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CookRecipeCollectReq_Types_CmdId_TypeDefinitionIndex = 27757;

	enum class CookRecipeCollectReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3939,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
