#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SaveOutfitPresetReq_Types_CmdId_TypeDefinitionIndex = 26184;

	enum class SaveOutfitPresetReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11001,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
