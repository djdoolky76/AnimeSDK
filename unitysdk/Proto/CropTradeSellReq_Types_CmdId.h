#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CropTradeSellReq_Types_CmdId_TypeDefinitionIndex = 26378;

	enum class CropTradeSellReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8301,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
