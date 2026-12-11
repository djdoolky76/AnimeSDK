#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GiveFoodBuffNotify_Types_CmdId_TypeDefinitionIndex = 26664;

	enum class GiveFoodBuffNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3410,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
