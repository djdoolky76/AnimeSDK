#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DestroyEntitiesNotify_Types_CmdId_TypeDefinitionIndex = 27554;

	enum class DestroyEntitiesNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5017,
		EnetChannelId = 0,
		EnetIsReliable = 0,
	};
}
