#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RecipeAddRsp_Types_CmdId_TypeDefinitionIndex = 30131;

	enum class RecipeAddRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 132,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
