#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SortBagReq_Types_CmdId_TypeDefinitionIndex = 39258;

	enum class SortBagReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 362,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
