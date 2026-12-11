#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EnterMapReq_Types_CmdId_TypeDefinitionIndex = 35658;

	enum class EnterMapReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 155,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
