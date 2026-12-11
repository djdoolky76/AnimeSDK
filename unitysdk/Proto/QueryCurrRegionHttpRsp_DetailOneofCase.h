#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int QueryCurrRegionHttpRsp_DetailOneofCase_TypeDefinitionIndex = 30374;

	enum class QueryCurrRegionHttpRsp_DetailOneofCase : ::System::Int32
	{
		None = 0,
		ForceUdpate = 101,
		StopServer = 102,
	};
}
