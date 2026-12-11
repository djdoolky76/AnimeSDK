#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MiTaiOrderUpdateNotify_Types_CmdId_TypeDefinitionIndex = 28994;

	enum class MiTaiOrderUpdateNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3802,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
