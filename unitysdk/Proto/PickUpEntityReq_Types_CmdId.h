#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PickUpEntityReq_Types_CmdId_TypeDefinitionIndex = 39562;

	enum class PickUpEntityReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 943,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
