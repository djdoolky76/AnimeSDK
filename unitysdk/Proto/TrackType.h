#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TrackType_TypeDefinitionIndex = 33472;

	enum class TrackType : ::System::Int32
	{
		UnknownTrackType = 0,
		Memo = 1,
		Feature = 2,
		Tutorial = 99,
	};
}
