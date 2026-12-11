#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarMessageFromOthersNotify_Types_CmdId_TypeDefinitionIndex = 33380;

	enum class StarMessageFromOthersNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 632,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
