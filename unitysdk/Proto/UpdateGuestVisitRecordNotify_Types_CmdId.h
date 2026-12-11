#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateGuestVisitRecordNotify_Types_CmdId_TypeDefinitionIndex = 33276;

	enum class UpdateGuestVisitRecordNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10381,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
