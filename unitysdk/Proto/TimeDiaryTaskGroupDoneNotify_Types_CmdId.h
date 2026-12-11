#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TimeDiaryTaskGroupDoneNotify_Types_CmdId_TypeDefinitionIndex = 28879;

	enum class TimeDiaryTaskGroupDoneNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 6004,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
