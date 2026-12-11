#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneActivityScheduleNotify_Types_CmdId_TypeDefinitionIndex = 30512;

	enum class SceneActivityScheduleNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9601,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
