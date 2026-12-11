#pragma once
#include "unitysdk/unitysdk.h"

namespace CriVip
{
	inline static constexpr unsigned int NativePlayer_StreamType_TypeDefinitionIndex = 46557;

	enum class NativePlayer_StreamType : ::System::Int32
	{
		None = 0,
		HLS = 1,
		DASH = 2,
	};
}
