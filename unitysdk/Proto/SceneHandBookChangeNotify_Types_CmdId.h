#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneHandBookChangeNotify_Types_CmdId_TypeDefinitionIndex = 36607;

	enum class SceneHandBookChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 312,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
