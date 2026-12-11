#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GuideBoardDataNotify_Types_CmdId_TypeDefinitionIndex = 31181;

	enum class GuideBoardDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3008,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
