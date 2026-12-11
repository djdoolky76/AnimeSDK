#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PasserByRequestListNotify_Types_CmdId_TypeDefinitionIndex = 39959;

	enum class PasserByRequestListNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5259,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
