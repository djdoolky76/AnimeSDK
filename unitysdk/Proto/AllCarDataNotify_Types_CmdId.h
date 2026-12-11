#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AllCarDataNotify_Types_CmdId_TypeDefinitionIndex = 38142;

	enum class AllCarDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 7001,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
