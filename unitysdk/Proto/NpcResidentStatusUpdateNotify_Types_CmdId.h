#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcResidentStatusUpdateNotify_Types_CmdId_TypeDefinitionIndex = 28955;

	enum class NpcResidentStatusUpdateNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10396,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
