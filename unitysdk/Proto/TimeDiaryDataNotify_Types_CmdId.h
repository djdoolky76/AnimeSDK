#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TimeDiaryDataNotify_Types_CmdId_TypeDefinitionIndex = 35952;

	enum class TimeDiaryDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 6003,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
