#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EntityHandBookChangeNotify_Types_CmdId_TypeDefinitionIndex = 31281;

	enum class EntityHandBookChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 309,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
