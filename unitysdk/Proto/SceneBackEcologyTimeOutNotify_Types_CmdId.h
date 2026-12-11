#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneBackEcologyTimeOutNotify_Types_CmdId_TypeDefinitionIndex = 27870;

	enum class SceneBackEcologyTimeOutNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 305,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
