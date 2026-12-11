#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarMessagePublishedNotify_Types_CmdId_TypeDefinitionIndex = 32881;

	enum class StarMessagePublishedNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 638,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
