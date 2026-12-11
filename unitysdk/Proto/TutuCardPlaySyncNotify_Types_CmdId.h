#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TutuCardPlaySyncNotify_Types_CmdId_TypeDefinitionIndex = 27086;

	enum class TutuCardPlaySyncNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10713,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
