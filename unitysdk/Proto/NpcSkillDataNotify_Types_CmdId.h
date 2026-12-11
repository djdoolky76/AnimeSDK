#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSkillDataNotify_Types_CmdId_TypeDefinitionIndex = 35349;

	enum class NpcSkillDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1005,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
