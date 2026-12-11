#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TryDepositMaterialReq_Types_CmdId_TypeDefinitionIndex = 38005;

	enum class TryDepositMaterialReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3805,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
