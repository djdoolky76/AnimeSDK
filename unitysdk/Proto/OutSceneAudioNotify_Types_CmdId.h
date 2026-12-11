#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int OutSceneAudioNotify_Types_CmdId_TypeDefinitionIndex = 36335;

	enum class OutSceneAudioNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 368,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
