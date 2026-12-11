#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SyncNpcAcquisitionDataNotify_Types_CmdId_TypeDefinitionIndex = 29396;

	enum class SyncNpcAcquisitionDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 561,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
