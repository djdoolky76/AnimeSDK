#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EmergencySwitchChangeNotify_Types_CmdId_TypeDefinitionIndex = 26854;

	enum class EmergencySwitchChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10751,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
