#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LimitQuotaDataNotify_Types_CmdId_TypeDefinitionIndex = 31872;

	enum class LimitQuotaDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10315,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
