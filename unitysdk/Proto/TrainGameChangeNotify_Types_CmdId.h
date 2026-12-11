#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TrainGameChangeNotify_Types_CmdId_TypeDefinitionIndex = 34461;

	enum class TrainGameChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10508,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
