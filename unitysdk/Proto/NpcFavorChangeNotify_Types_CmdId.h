#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcFavorChangeNotify_Types_CmdId_TypeDefinitionIndex = 36736;

	enum class NpcFavorChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 510,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
