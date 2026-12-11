#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateEntityDataNotify_Types_CmdId_TypeDefinitionIndex = 27051;

	enum class UpdateEntityDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5012,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
