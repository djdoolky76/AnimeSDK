#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetGenderPreferenceRsp_Types_CmdId_TypeDefinitionIndex = 39377;

	enum class SetGenderPreferenceRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 32,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
