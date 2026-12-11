#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetGenderPreferenceReq_Types_CmdId_TypeDefinitionIndex = 40135;

	enum class SetGenderPreferenceReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 31,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
