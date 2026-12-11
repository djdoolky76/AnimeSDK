#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AllGalaxyDataNotify_Types_CmdId_TypeDefinitionIndex = 32027;

	enum class AllGalaxyDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9901,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
