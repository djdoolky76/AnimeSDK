#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateWorldTimeBeOccupiedDataNotify_Types_CmdId_TypeDefinitionIndex = 28118;

	enum class UpdateWorldTimeBeOccupiedDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9960,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
