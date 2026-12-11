#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int RegionStreamingPolicyKind_TypeDefinitionIndex = 7412;

	enum class RegionStreamingPolicyKind : ::System::Int32
	{
		LastHopRoomDemotion = 0,
	};
}
