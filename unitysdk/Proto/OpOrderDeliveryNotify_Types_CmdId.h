#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int OpOrderDeliveryNotify_Types_CmdId_TypeDefinitionIndex = 30443;

	enum class OpOrderDeliveryNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11305,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
