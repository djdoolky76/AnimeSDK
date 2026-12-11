#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MainSceneCropDataNotify_Types_CmdId_TypeDefinitionIndex = 27834;

	enum class MainSceneCropDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3010,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
