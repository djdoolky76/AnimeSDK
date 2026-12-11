#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SaveOutfitPresetRsp_Types_CmdId_TypeDefinitionIndex = 31876;

	enum class SaveOutfitPresetRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11002,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
