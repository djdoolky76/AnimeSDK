#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MakeByRecipeRsp_Types_CmdId_TypeDefinitionIndex = 30695;

	enum class MakeByRecipeRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 134,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
