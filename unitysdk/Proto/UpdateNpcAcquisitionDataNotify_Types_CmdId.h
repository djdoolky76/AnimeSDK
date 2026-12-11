#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateNpcAcquisitionDataNotify_Types_CmdId_TypeDefinitionIndex = 26749;

	enum class UpdateNpcAcquisitionDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 560,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
