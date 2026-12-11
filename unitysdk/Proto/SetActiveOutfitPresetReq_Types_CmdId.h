#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetActiveOutfitPresetReq_Types_CmdId_TypeDefinitionIndex = 30176;

	enum class SetActiveOutfitPresetReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11008,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
