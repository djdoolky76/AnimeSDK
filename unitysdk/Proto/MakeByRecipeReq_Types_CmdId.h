#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MakeByRecipeReq_Types_CmdId_TypeDefinitionIndex = 39097;

	enum class MakeByRecipeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 133,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
