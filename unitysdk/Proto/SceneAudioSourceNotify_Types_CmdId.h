#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneAudioSourceNotify_Types_CmdId_TypeDefinitionIndex = 38349;

	enum class SceneAudioSourceNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 367,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
