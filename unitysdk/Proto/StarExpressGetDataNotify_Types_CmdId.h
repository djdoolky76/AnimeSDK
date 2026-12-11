#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarExpressGetDataNotify_Types_CmdId_TypeDefinitionIndex = 38657;

	enum class StarExpressGetDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10213,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
