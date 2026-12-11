#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StellarSeaStationDataNotify_Types_CmdId_TypeDefinitionIndex = 32303;

	enum class StellarSeaStationDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9944,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
